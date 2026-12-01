# Day 76 — Checked Fixed-Point Division

## Concept

For signed hundredths, compute (a*100)/b using a widened intermediate. Reject zero divisors and results outside int32_t. C integer division truncates toward zero. Inspect the benign compiled example for widening and guard branches.

## Worked example

150 / 200 → 75 (0.75); -100 / 300 → -33. Divisor 0 or overflowing result returns false without modifying output.

## Local practice

1. Read [the implementation](checked_div.c); predict the example's outcome.
2. In this directory run:

```sh
cc -std=c11 -Wall -Wextra -Werror test_checked_div.c -o test_checked_div && ./test_checked_div
```

3. Review [the regression tests](test_checked_div.c) and identify each boundary condition.
4. Change one synthetic input and record expected versus observed results.

## Mini challenge

Compile at -O0 and -O2, compare Ghidra control flow and identify source conditions.

## Review

- Which assumptions are needed for the result?
- Which boundary case changes the decision?
- What does this model not establish about a real system?

Use synthetic local data only; no external service is required.

[🇹🇷 Türkçe](notes.tr.md)
