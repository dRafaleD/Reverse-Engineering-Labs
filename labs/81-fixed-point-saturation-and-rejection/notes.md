# Day 81 — Fixed-Point Saturation and Rejection

## Learning goals

Day 80 compared rounding before and after accumulation. Today we examine how a wide fixed-point input is narrowed when the rounded result exceeds the destination range. This lab converts signed 64-bit thousandths to signed 32-bit hundredths.

1. Recognize division, signed remainder and rounding branches.
2. Distinguish saturating conversion from rejection without an output write.
3. Trace return values and output-pointer stores in a compiled binary.

## Conversion policy

Divide by ten, then round ties away from zero. Check the rounded quotient against INT32_MIN and INT32_MAX before narrowing. Return IN_RANGE (1) if the rounded value fits; this does **not** mean rounding was exact. If it does not fit, either reject (0) without changing the destination or clamp to the nearest representable bound and return SATURATED (2).

Using quotient and remainder avoids adding five directly to INT64_MAX or subtracting five from INT64_MIN. The intermediate quotient has enough headroom for the rounding adjustment.

| Input (thousandths) | Reject mode | Saturate mode |
|---|---|---|
| 125 | 13, IN_RANGE | 13, IN_RANGE |
| -125 | -13, IN_RANGE | -13, IN_RANGE |
| 21474836474 | 2147483647, IN_RANGE | same |
| 21474836475 | unchanged, REJECTED | 2147483647, SATURATED |
| -21474836484 | -2147483648, IN_RANGE | same |
| -21474836485 | unchanged, REJECTED | -2147483648, SATURATED |

## Build and inspect

```sh
cc -std=c11 -Wall -Wextra -Werror -O0 -g lab.c test_lab.c -o lab_O0
./lab_O0
cc -std=c11 -Wall -Wextra -Werror -O2 -g lab.c test_lab.c -o lab_O2
./lab_O2
objdump -d lab_O0
objdump -d lab_O2
```

With GCC or Clang, optionally add `-fsanitize=undefined -fno-sanitize-recover=all` to each build. Do not define NDEBUG when running the assertion-based tests.

In Ghidra, open the binaries you compiled and find narrow_fixed. Follow the signed comparisons, policy flag, and destination store. On x86-64 System V, the first integer arguments normally arrive in RDI, RSI and RDX; the small enum result normally returns in EAX. On Windows x64, the first three integer arguments normally use RCX, RDX and R8. Verify your compiler's actual output rather than assuming a fixed instruction sequence. Optimized division may use multiplication and shifts; clamping may use conditional moves.

## Practice and solutions

1. Why does 21474836474 fit but 21474836475 fail in reject mode? The first rounds to INT32_MAX, the second to INT32_MAX + 1.
2. Why is a return value of 1 not proof of lossless conversion? 125 becomes 13, discarding the original thousandths precision.
3. Where is the destination written in the rejection branch? It is not written; confirm this by tracing control flow.
4. Add a test for -4 and -5. Expected outputs are 0 and -1 respectively, both IN_RANGE.
5. Compare optimized and unoptimized binaries and record the actual instructions used for the bound checks.

[Implementation](lab.c) · [Regression tests](test_lab.c)

This toy model assumes that non-null output pointers point to valid writable memory. The policy is an educational example, not a universal numerical or financial requirement.
