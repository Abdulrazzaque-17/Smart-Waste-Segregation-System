# Functional Test Cases

## Objective

Evaluate the expected behavior of the waste
classification system and IoT dashboard.

## Waste Classification Test Cases

| Test ID | Condition | Expected Classification |
|---|---|---|
| TC-01 | No waste detected | Idle |
| TC-02 | Non-metallic item with index below 40 | Wet |
| TC-03 | Non-metallic item with index of 40 or above | Dry |
| TC-04 | Metal detected | Metal |
| TC-05 | Metal and moisture detected | Metal priority |
| TC-06 | Detection sensors remain active | No duplicate sorting cycle |
| TC-07 | Category count reaches five | Further sorting rejected |
| TC-08 | Detection sensors return to idle | Next cycle enabled |

## Motor Control Test Cases

| Test ID | Condition | Expected Output |
|---|---|---|
| TC-09 | Wet classification | Wet compartment positioning |
| TC-10 | Dry classification | Default compartment |
| TC-11 | Metal classification | Metal compartment positioning |
| TC-12 | Sorting command | Servo flap operation |
| TC-13 | Sorting cycle completed | Return to default position |

## IoT Dashboard Test Cases

| Test ID | Test | Expected Result |
|---|---|---|
| TC-14 | Dashboard connection | Interface displayed |
| TC-15 | Waste counter update | Updated category count |
| TC-16 | Composition calculation | Correct percentages |
| TC-17 | Graph display | Category-wise visualization |
| TC-18 | TXT export | Session report downloaded |
| TC-19 | PDF report | Browser print dialog |
| TC-20 | Reset while idle | Counters cleared |
| TC-21 | Reset while busy | Reset request rejected |
| TC-22 | Wi-Fi unavailable | Local sorting remains available |

## Validation Status

These are proposed functional test cases,
not completed experimental tests.

Initial software evaluation should use simulated
sensor inputs. Physical motor and electrical
testing requires appropriate supervision.
