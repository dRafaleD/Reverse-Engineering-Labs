# Day 75 — Checked Fixed-Point Multiplication

## Concept

Multiply signed 32-bit cents in signed 64-bit space, divide by 100 to restore scale, and check bounds before narrowing. C integer division truncates toward zero. Analyze the self-compiled binary rather than assuming instruction sequences.

## Worked example

150 × 250 / 100 = 375; -151 × 50 / 100 = -75; INT32_MAX × 200 / 100 overflows.

## Run locally

```sh
cc -std=c11 -Wall -Wextra -Werror checked_mul.c test_checked_mul.c -o lab_test && ./lab_test
```

Inspect [implementation](checked_mul.c) and [regression tests](test_checked_mul.c). Predict the negative and boundary outcomes before running.

## Mini challenge

Compare -O0 and -O2 disassembly and identify widening, scaling and range checks.

## Evidence limits

Use only the supplied synthetic data. Document assumptions and unknown outcomes; this is not a production control.
