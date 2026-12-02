# Day 77 — Fixed-Point Rounding and Remainders

## Concept

Division in C truncates toward zero. A fixed-point display may instead require rounding to the nearest representable hundredth. The quotient and remainder let us implement a documented tie rule without floating point. Widening precedes multiplication, and bounds are checked after rounding.

## Worked example

200/300 represents 0.666…: numerator 20000, quotient 66, remainder 200, denominator 300. Since 400 >= 300, return 67. The value 1/200 is exactly half a hundredth and rounds to 1; -1/200 rounds to -1.

## Local practice

First read [round_div.c](round_div.c) and predict the results.

```sh
cc -std=c11 -Wall -Wextra -Werror test_round_div.c -o test_round_div && ./test_round_div
```

Compare normal, boundary and rejected cases in the tests. [test_round_div.c](test_round_div.c)

## Mini challenge

Compare optimized and unoptimized disassembly. Identify the remainder calculation, tie branch and final range check. Explain why division instructions may be replaced by compiler transformations.

## Review

- Which assumptions are required?
- Which boundary changes the outcome?
- What does this result not prove?

Use harmless local examples only.

[Türkçe](notes.tr.md)
