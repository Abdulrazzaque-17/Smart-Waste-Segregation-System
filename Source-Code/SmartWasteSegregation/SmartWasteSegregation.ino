#include <ESP32Servo.h>
#include <WiFi.h>
#include <WebServer.h>
#include "secrets.h"

// Original prototype pin assignments and motion calibration.
constexpr int IN1=14, IN2=27, IN3=26, IN4=25;
constexpr int IR_PIN=33, METAL_PIN=32, BUZZER=12, MOISTURE_PIN=34, SERVO_PIN=13;
constexpr int CLOSED_ANGLE=95, STEP120=680, STEP240=1360;
constexpr int WASTE_LIMIT=5, WET_THRESHOLD=40;
constexpr unsigned long CLASSIFY_MS=350, CLEAR_MS=250;
WebServer server(80);
Servo servo1;
int wetCount=0, dryCount=0, metalCount=0, currentStep=0;
String lastWaste="None";
bool busy=false, armed=false, clearTiming=false, detecting=false, metalSeen=false;
unsigned long clearSince=0, detectSince=0;
// Four-state, two-coil sequence (not an eight-state half-step sequence).
const int steps[4][4]={{1,0,0,1},{1,0,1,0},{0,1,1,0},{0,1,0,1}};

void stopMotor(){
  digitalWrite(IN1,LOW); digitalWrite(IN2,LOW);
  digitalWrite(IN3,LOW); digitalWrite(IN4,LOW);
}
void serviceWait(unsigned long ms){
  unsigned long start=millis();
  while(millis()-start<ms){ server.handleClient(); delay(1); }
}
void stepperMove(int count){
  int dir=count>0?1:-1;
  for(int i=0;i<abs(count);i++){
    currentStep=(currentStep+dir+4)%4;
    digitalWrite(IN1,steps[currentStep][0]); digitalWrite(IN2,steps[currentStep][1]);
    digitalWrite(IN3,steps[currentStep][2]); digitalWrite(IN4,steps[currentStep][3]);
    serviceWait(5);
  }
  stopMotor();
}
void dropWaste(){
  servo1.write(180); serviceWait(1500);
  servo1.write(CLOSED_ANGLE); serviceWait(500);
}
void sortItem(bool metal){
  busy=true;
  int sum=0;
  if(!metal){
    for(int i=0;i<3;i++){ sum+=analogRead(MOISTURE_PIN); serviceWait(50); }
  }
  // This is an ADC-derived index, not calibrated moisture content.
  int index=map(sum/3,0,4095,0,100);
  bool wet=!metal && index<WET_THRESHOLD;
  int *count=metal?&metalCount:(wet?&wetCount:&dryCount);
  if(*count>=WASTE_LIMIT){
    Serial.println("Category count limit reached; item not sorted");
    busy=false; return;
  }
  tone(BUZZER,1000,300);
  if(metal){ stepperMove(STEP240); dropWaste(); stepperMove(STEP120); }
  else if(wet){ stepperMove(STEP120); dropWaste(); stepperMove(STEP240); }
  else { dropWaste(); }
  // Counts completed commanded cycles, not independently verified drops.
  ++(*count); lastWaste=metal?"Metal":(wet?"Wet":"Dry");
  busy=false;
}
void handleData(){
  int total=wetCount+dryCount+metalCount;
  String json="{\"total\":"+String(total)+",\"wet\":"+String(wetCount)+",\"dry\":"+String(dryCount)+",\"metal\":"+String(metalCount);
  json+=",\"wetPct\":"+String(total?100.0*wetCount/total:0,1);
  json+=",\"dryPct\":"+String(total?100.0*dryCount/total:0,1);
  json+=",\"metalPct\":"+String(total?100.0*metalCount/total:0,1);
  json+=",\"limit\":"+String(WASTE_LIMIT)+",\"last\":\""+lastWaste+"\",\"busy\":"+(busy?"true":"false")+"}";
  server.sendHeader("Cache-Control","no-store");
  server.send(200,"application/json",json);
}
void handleReset(){
  if(busy || detecting){server.send(409,"application/json","{\"status\":\"busy\"}");return;}
  wetCount=dryCount=metalCount=0; lastWaste="None";
  server.send(200,"application/json","{\"status\":\"reset\"}");
}
const char PAGE[] PROGMEM=R"HTML(
<!DOCTYPE html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Smart Waste Segregation</title>
<style>
:root{--bg:#0f1117;--surface:#181c27;--text:#e8eaf0;--muted:#a0a8b8;--accent:#7c6af7}*{box-sizing:border-box}body{margin:0;padding:24px 16px 48px;background:var(--bg);color:var(--text);font-family:system-ui,sans-serif}.container{max-width:900px;margin:auto}.card,.bin{background:var(--surface);border:1px solid #303544;border-radius:16px;padding:22px;margin-bottom:16px}.header{text-align:center;border-top:3px solid var(--accent)}h1{font-size:1.8rem;margin:0}.label{color:var(--muted);font-size:.8rem}.total{text-align:center;font-size:3.5rem;font-weight:700;font-family:monospace}.bins{display:grid;grid-template-columns:repeat(3,1fr);gap:14px}.bin{text-align:center}.pct{font-size:2rem;font-weight:700;font-family:monospace}.wet{color:#4caf50}.dry{color:#f5a623}.metal{color:#ef5350}.actions{display:flex;gap:10px;flex-wrap:wrap;margin-top:14px}button{background:transparent;color:var(--text);border:1px solid #555b70;border-radius:8px;padding:10px 15px;cursor:pointer}button:disabled{opacity:.5}.bar{height:20px;background:#303544;border-radius:5px;margin:6px 0 16px;overflow:hidden}.bar div{height:100%;width:0;transition:width .2s}.log{max-height:160px;overflow:auto;font-family:monospace;font-size:.85rem}.status{color:var(--muted)}@media(max-width:560px){.bins{grid-template-columns:1fr}}@media print{body,.card,.bin{background:white;color:black}.actions{display:none}#graph-box{display:block!important}.bar{print-color-adjust:exact;-webkit-print-color-adjust:exact}.label,.status{color:#333}}
</style></head><body><main class="container">
<section class="card header"><h1>Smart Waste Segregation</h1><p class="status" id="status">Connecting...</p></section>
<section class="card"><div class="label" style="text-align:center">TOTAL UNITS</div><div class="total" id="total">0</div></section>
<div class="bins">
<div class="bin wet">WET<div class="pct" id="wet-pct">0%</div><div id="wet-c">0/5</div></div>
<div class="bin dry">DRY<div class="pct" id="dry-pct">0%</div><div id="dry-c">0/5</div></div>
<div class="bin metal">METAL<div class="pct" id="metal-pct">0%</div><div id="metal-c">0/5</div></div></div>
<section class="card" id="graph-box" hidden><div class="label">SESSION COMPOSITION (%)</div><div>Wet</div><div class="bar"><div id="wet-bar" style="background:#4caf50"></div></div><div>Dry</div><div class="bar"><div id="dry-bar" style="background:#f5a623"></div></div><div>Metal</div><div class="bar"><div id="metal-bar" style="background:#ef5350"></div></div></section>
<section class="card">Last: <strong id="last-waste">None</strong><div class="actions"><button onclick="toggleGraph()">Graph</button><button onclick="downloadReport()">TXT Report</button><button onclick="window.print()">PDF Report</button><button id="reset" onclick="resetCounts()">Reset</button></div></section>
<section class="card"><div class="label">SYSTEM EVENT LOG (browser session)</div><div class="log" id="log-box"></div></section>
</main><script>
const $=id=>document.getElementById(id);let latest=null,prev=null;
function toggleGraph(){$('graph-box').hidden=!$('graph-box').hidden;}
function addLog(msg){const e=document.createElement('div');e.textContent='['+new Date().toLocaleTimeString()+'] '+msg;$('log-box').prepend(e);while($('log-box').children.length>100)$('log-box').lastChild.remove();}
async function update(){try{const r=await fetch('/data',{cache:'no-store'});if(!r.ok)throw Error('HTTP error');const d=await r.json();latest=d;$('total').textContent=d.total;$('last-waste').textContent=d.last;$('status').textContent=d.busy?'Processing item':'Connected';$('reset').disabled=d.busy;for(const k of ['wet','dry','metal']){$(k+'-pct').textContent=d[k+'Pct']+'%';$(k+'-c').textContent=d[k]+'/'+d.limit;$(k+'-bar').style.width=d[k+'Pct']+'%';if(prev&&d[k]>prev[k])addLog(k+' waste: +'+(d[k]-prev[k]));}prev=d;}catch(e){$('status').textContent='Connection unavailable';$('reset').disabled=true;}finally{setTimeout(update,2000);}}
function downloadReport(){if(!latest){alert('No data available');return;}const d=latest;const text=['Smart Waste Segregation - Session Report','Exported: '+new Date().toLocaleString(),'Total: '+d.total,'Wet: '+d.wet+' ('+d.wetPct+'%)','Dry: '+d.dry+' ('+d.dryPct+'%)','Metal: '+d.metal+' ('+d.metalPct+'%)','Last: '+d.last].join('\n');const url=URL.createObjectURL(new Blob([text],{type:'text/plain'}));const a=document.createElement('a');a.href=url;a.download='waste-report.txt';a.click();setTimeout(()=>URL.revokeObjectURL(url),1000);}
async function resetCounts(){if(!confirm('Reset session counters?'))return;try{const r=await fetch('/reset',{method:'POST'});if(!r.ok)throw Error();prev=null;addLog('Counters reset');}catch(e){alert('Reset unavailable; try when idle.');}}
update();
</script></body></html>
)HTML";
void handleRoot(){server.send_P(200,"text/html",PAGE);}
void setup(){
  Serial.begin(115200);
  pinMode(IN1,OUTPUT);pinMode(IN2,OUTPUT);pinMode(IN3,OUTPUT);pinMode(IN4,OUTPUT);stopMotor();
  pinMode(IR_PIN,INPUT_PULLUP);pinMode(METAL_PIN,INPUT);pinMode(BUZZER,OUTPUT);pinMode(MOISTURE_PIN,INPUT);
  analogReadResolution(12);
  servo1.setPeriodHertz(50);servo1.attach(SERVO_PIN,500,2400);servo1.write(CLOSED_ANGLE);
  WiFi.mode(WIFI_STA);WiFi.begin(ssid,password);
  unsigned long start=millis();
  while(WiFi.status()!=WL_CONNECTED && millis()-start<15000){delay(250);}
  if(WiFi.status()==WL_CONNECTED)Serial.println(WiFi.localIP());else Serial.println("Wi-Fi unavailable; local sorting logic remains enabled");
  server.on("/",HTTP_GET,handleRoot);server.on("/data",HTTP_GET,handleData);server.on("/reset",HTTP_POST,handleReset);server.begin();
}
void loop(){
  server.handleClient();
  bool irActive=digitalRead(IR_PIN)==LOW, metalActive=digitalRead(METAL_PIN)==LOW;
  unsigned long now=millis();
  if(!armed){
    if(!irActive&&!metalActive){if(!clearTiming){clearTiming=true;clearSince=now;}if(now-clearSince>=CLEAR_MS)armed=true;}
    else clearTiming=false;
  }else if(!detecting && (irActive||metalActive)){
    detecting=true;detectSince=now;metalSeen=metalActive;
  }
  if(detecting){
    metalSeen=metalSeen||metalActive;
    if(now-detectSince>=CLASSIFY_MS){detecting=false;armed=false;clearTiming=false;sortItem(metalSeen);}
  }
  delay(5);
}
