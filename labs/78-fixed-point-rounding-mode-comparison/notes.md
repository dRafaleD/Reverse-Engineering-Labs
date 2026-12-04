# Day 78 — Fixed-Point Rounding Mode Comparison

## Concept
Compare two documented rounding modes in a benign fixed-point calculation. For 200/300, truncation yields 66 hundredths and nearest yields 67. Inspect the conditional mode branch in your own compiled binary.

## Practice
Compile [lab.c](lab.c) with `cc -std=c11 -Wall -Wextra -Werror lab.c -o lab` and run `./lab`. Predict the assertions before execution. Compare -O0 and -O2 in your local disassembler and identify the range check.

## Challenge
Add a negative boundary case and explain why the widened intermediate matters. Use only your own compiled example.

[Türkçe](notes.tr.md)
