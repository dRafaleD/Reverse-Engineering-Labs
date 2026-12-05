# Day 80 — Fixed-Point Rounding Error Accumulation

## Core concept

Day 79 measured the error of a single quantization. Today compare two policies: round each signed hundredths value to the nearest ten (ties away from zero) and sum, or sum exact hundredths and round once. Rounding is not distributive over addition. Keep the accumulators wide: at most 1000 signed 32-bit inputs fit safely into signed 64-bit totals even after rounding.

| Inputs (hundredths) | Round each then sum | Round total once | Difference |
|---|---:|---:|---:|
| 15, 15, 15 | 60 | 50 | 10 |
| -15, -15, -15 | -60 | -50 | -10 |
| 15, -15 | 0 | 0 | 0 |
| INT32_MAX twice | 4294967300 | 4294967290 | 10 |

## Build and inspect

```sh
cc -std=c11 -Wall -Wextra -Werror -O0 lab.c test_lab.c -o lab_O0
./lab_O0
cc -std=c11 -Wall -Wextra -Werror -O2 lab.c test_lab.c -o lab_O2
./lab_O2
objdump -d lab_O0
objdump -d lab_O2
```

Open either self-compiled binary in Ghidra and locate compare_totals. Identify input validation, loop-carried accumulators, signed extension, rounding and the final stores. At higher optimization levels the division by 10 may become multiplication and shifts, and the helper may be inlined; do not infer the source from one instruction alone.

## Exercises

1. Predict the difference for ten values equal to 14. Answer: 100 - 140 = -40.
2. Explain why 64-bit accumulators matter for INT32_MAX twice.
3. Add a case with 1000 entries, all equal to 15, and verify the result.
4. Explain why invalid pointers or count leave the output unchanged in the tested cases. Non-null pointers must still refer to valid memory; this example cannot check arbitrary pointer validity.

The [implementation](lab.c) and [tests](test_lab.c) are purely local teaching examples. They do not establish the correct financial rounding policy for any real system.
