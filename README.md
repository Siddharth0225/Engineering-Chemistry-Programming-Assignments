# Engineering Chemistry Programming Assignments (C++)

Eight beginner-friendly C++ programs for BT-101 Engineering Chemistry.

## Programs
1. `Assignment1_Water_Hardness.cpp` – EDTA hardness and temporary/permanent hardness percentages.
2. `Assignment2_Lime_Soda.cpp` – simple theoretical lime-soda estimate and softening-method comparison.
3. `Assignment3_Lubricants.cpp` – viscosity ratio, VI calculation using supplied ASTM table values, and property checks.
4. `Assignment4_Polymers.cpp` – polymer classification, monomers, properties, applications, biodegradable examples.
5. `Assignment5_Electronic_Configuration.cpp` – first 20 elements, configuration, period, block and valence electrons.
6. `Assignment6_IR_Conversion.cpp` – wavelength to frequency and wavenumber.
7. `Assignment7_Beer_Lambert.cpp` – concentration using Beer-Lambert law.
8. `Assignment8_IR_Functional_Groups.cpp` – basic IR peak range identification.

## Compile and run
Using g++:
```bash
g++ Assignment1_Water_Hardness.cpp -o assignment1
./assignment1
```
Replace the file name and output name for each program. On Windows, run `assignment1.exe`.

## Notes
- Each program is independent and has its own `main()` function. Compile one `.cpp` file at a time.
- Assignment 2 uses a clearly stated simplified assumption: calcium and magnesium hardness are entered as mg/L equivalent to CaCO3; the displayed theoretical lime estimate is `(Ca hardness + 2 × Mg hardness) × water volume / 1,000,000` kg as Ca(OH)2 equivalent, and soda estimate is shown as zero unless non-carbonate hardness is supplied. To avoid claiming an unsupported complete chemical analysis, the program asks for non-carbonate hardness separately.
- Assignment 3 asks for the ASTM D2270 reference values L and H from the appropriate viscosity table. Enter those values from the table; the program applies the standard equation. The VI equation is intended for U between H and L and is a basic classroom implementation.
- Assignment 5 provides a small database for the first 20 elements, as requested. The simplified valence count is the outermost-shell electron count.
- Assignment 8 uses only the sample ranges printed in the assignment sheet. Other peaks are reported as not covered by the supplied sample data.
