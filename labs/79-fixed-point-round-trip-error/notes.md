# Day 79 — Fixed-Point Round Trip Error

## Concept
Reducing precision from hundredths to tenths loses information. Restore the quantized value and calculate signed error using widened integers. For 125 hundredths, the result is 130 and the error is +5. Reject restored values outside int32_t.

## Practice
Compile [lab.c](lab.c) with `cc -std=c11 -Wall -Wextra -Werror lab.c -o lab` and run `./lab`. Predict the assertions before execution. Compare -O0 and -O2 in your local disassembler and identify the range check.

## Challenge
Add a negative boundary case and explain why the widened intermediate matters. Use only your own compiled example.

[Türkçe](notes.tr.md)
