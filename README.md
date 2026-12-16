# Assignment 8 — IR Functional Group Identification

## Problem statement
Create a menu-driven program that reads an IR absorption peak and displays a probable functional group. The extension supports multiple peak values using an array of ranges.

## Reference data
From the assignment:
- 1700 cm⁻¹ — C=O
- 3200–3600 cm⁻¹ — O–H
- 2850–3000 cm⁻¹ — C–H

Implementation note: a practical ±10 cm⁻¹ window (1690–1710 cm⁻¹) is used around the single C=O sample value to allow small peak-reading variation. The O–H and C–H ranges are exactly those supplied in the assignment. These are simplified identification ranges; real IR interpretation uses the full spectrum and may involve overlapping bands.

## Algorithm
1. Store the reference ranges in an array of structures.
2. Display a menu for one peak or multiple peaks.
3. Read each peak in cm⁻¹.
4. Compare the peak with every stored range.
5. Display the matching probable group or a no-match message.

## Flowchart
```mermaid
flowchart TD
 A([Start]) --> B[Load IR reference ranges]
 B --> C[/Display menu and read choice/]
 C --> D{One or multiple peaks?}
 D -- One --> E[/Read one peak/]
 D -- Multiple --> F[/Read number of peaks and each peak/]
 E --> G[Compare peak with all ranges]
 F --> G
 G --> H{Any range matched?}
 H -- Yes --> I[Display probable functional group]
 H -- No --> J[Display no match]
 I --> K([End])
 J --> K
```

## Test cases
| Test | Menu | Input peak(s) (cm⁻¹) | Expected result |
|---|---|---|---|
| 1 | 1 | 1700 | C=O (carbonyl) |
| 2 | 1 | 3400 | O-H (hydroxyl) |
| 3 | 2 | 2900, 3400, 2200 | C-H, O-H, and no match for 2200 |

## Chemistry concept
Infrared spectroscopy measures absorption associated with molecular vibrations. Different bonds and functional groups absorb in characteristic wavenumber regions, allowing probable functional-group identification.

## Conclusion / engineering application
The program provides a simple first-level interpretation of IR peak positions. IR analysis is widely used for identifying compounds, checking raw materials, and quality control in chemical and pharmaceutical industries.
