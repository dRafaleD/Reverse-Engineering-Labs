# Reverse-Engineering-Labs

[🇬🇧 English](README.md) | [🇹🇷 Türkçe](README.tr.md)

A reverse engineering course starting from the basics.

This repository documents my journey of learning reverse engineering from the fundamentals.

The goal is to understand how compiled programs work internally by exploring topics such as C, assembly, memory, binary formats, debugging, and static/dynamic analysis.

## Labs

- [Day 1 — C Fundamentals](labs/01-c-fundamentals/notes.md)
- [Day 2 — First Ghidra Analysis](labs/02-first-ghidra-analysis/notes.md)
- [Day 3 — C Variables Inside a Binary](labs/03-c-variables-in-binary/notes.md)
- [Day 4 — C Functions and Calling Conventions](labs/04-functions-and-calling-convention/notes.md)
- [Day 5 — Stack Frames and Local Variables](labs/05-stack-frames-and-locals/notes.md)
- [Day 6 — Conditions and Conditional Jumps](labs/06-conditions-and-conditional-jumps/notes.md)
- [Day 7 — Loops and Backward Jumps](labs/07-loops-and-backward-jumps/notes.md)
- [Day 8 — Arrays and Pointer Basics](labs/08-arrays-and-pointers/notes.md)
- [Day 9 — Structs and Memory Layout](labs/09-structs-and-memory-layout/notes.md)
- [Day 10 — Switch Statements and Jump Tables](labs/10-switch-and-jump-tables/notes.md)
- [Day 11 — Strings and Character Arrays](labs/11-strings-and-char-arrays/notes.md)
- [Day 12 — malloc and Heap Basics](labs/12-malloc-and-heap-basics/notes.md)
- [Day 13 — Function Pointers and Indirect Calls](labs/13-function-pointers-and-indirect-calls/notes.md)
- [Day 14 — Global and Static Variables](labs/14-global-and-static-variables/notes.md)
- [Day 15 — Signed and Unsigned Integers](labs/15-signed-and-unsigned-integers/notes.md)
- [Day 16 — Recursion and Nested Stack Frames](labs/16-recursion-and-nested-stack-frames/notes.md)
- [Day 17 — Bitwise Operations and Flags](labs/17-bitwise-operations-and-flags/notes.md)
- [Day 18 — Library Calls, PLT/GOT and String Comparison](labs/18-library-calls-plt-got/notes.md)
- [Day 19 — Function Pointers Revisited: Callbacks and Indirect Control Flow](labs/19-callbacks-and-indirect-control-flow/notes.md)
- [Day 20 — ELF Sections, Symbols and Stripped Binaries](labs/20-elf-sections-symbols-and-stripping/notes.md)
- [Day 21 — GDB Basics: Breakpoints, Registers and Stepping Through Execution](labs/21-gdb-breakpoints-registers-and-stepping/notes.md)
- [Day 22 — Process Memory Layout, Virtual Memory, ASLR and /proc Maps](labs/22-process-memory-layout-aslr-and-proc-maps/notes.md)
- [Day 23 — Validation Logic, Data Flow and Branch Tracing in Ghidra + GDB](labs/23-validation-data-flow-and-branch-tracing/notes.md)
- [Day 24 — System Calls, libc Wrappers, strace and ltrace](labs/24-syscalls-libc-strace-and-ltrace/notes.md)
- [Day 25 — Shared Libraries, Dynamic Linking, Loader Resolution and LD_DEBUG](labs/25-shared-libraries-dynamic-linking-and-loader/notes.md)
- [Day 26 — Process Creation, fork/exec, waitpid and Runtime Process Tracing](labs/26-process-creation-fork-exec-and-tracing/notes.md)
- [Day 27 — Signals, Crash Analysis, Core Dumps and GDB Backtraces](labs/27-signals-crash-triage-and-gdb/notes.md)
- [Day 28 — File Formats, Magic Bytes, Endianness and Parser Tracing](labs/28-file-formats-magic-bytes-and-parser-tracing/notes.md)
- [Day 29 — Compiler Optimization, Inlining and Control-Flow Analysis](labs/29-compiler-optimization-and-control-flow/notes.md)
- [Day 30 — ELF Relocations, Symbols and Runtime Resolution](labs/30-elf-relocations-and-symbol-resolution/notes.md)
- [Day 31 — Threads, Thread-Local Storage and GDB Thread Tracing](labs/31-31-elf-threading-tls-and-debugger-tracing/notes.md)
- [Day 32 — Function Prologues, Stack Unwinding and Backtrace Reliability](labs/32-function-prologues-unwinding-and-backtraces/notes.md)
- [Day 33 — Dynamic Loading, dlopen and Runtime Symbol Resolution](labs/33-dynamic-loading-and-dlsym/notes.md)
- [Day 34 — ELF Symbol Visibility and Shared Library ABI](labs/34-elf-visibility-and-symbol-interposition/notes.md)
- [Day 35 — ELF Hardening: PIE, NX, RELRO and Stack Canaries](labs/35-binary-hardening-and-elf-security-flags/notes.md)
- [Day 36 — ELF Build IDs, Debug Symbols and Reproducible Analysis](labs/36-elf-notes-build-id-and-debug-symbols/notes.md)
- [Day 37 — Calling Conventions And Argument Tracing](labs/37-calling-conventions-and-argument-tracing/notes.md)
- [Day 38 — Stack Frames And Local Variable Layout](labs/38-stack-frames-and-local-variable-layout/notes.md)
- [Bonus — Day 38 — Stack Frames And Local Variable Lifetimes](labs/38-stack-frames-and-local-variable-lifetimes/notes.md)
- [Day 39 — Conditionals And Branches In Disassembly](labs/39-conditionals-and-branches-in-disassembly/notes.md)
- [Day 40 — Return Values And The RAX Register](labs/40-return-values-and-the-rax-register/notes.md)
- [Day 41 — Loops And Induction Variables In Disassembly](labs/41-loops-and-induction-variables-in-disassembly/notes.md)
- [Day 42 — Function Pointers And Indirect Calls](labs/42-function-pointers-and-indirect-calls/notes.md)
- [Day 43 — Struct Return Values RAX RDX And Hidden Pointers](labs/43-struct-return-values-rax-rdx-and-hidden-pointers/notes.md)
- [Day 44 — String Comparison Loops In Disassembly](labs/44-string-comparison-loops-in-disassembly/notes.md)
- [Day 45 — Stack Protector Canary In Prologue And Epilogue](labs/45-stack-protector-canary-in-prologue-and-epilogue/notes.md)
- [Day 46 — Switch Statements Jump Tables Versus Compare Chains](labs/46-switch-statements-jump-tables-versus-compare-chains/notes.md)
- [Day 47 — Division By Constants And Magic Multiplication](labs/47-division-by-constants-and-magic-multiplication/notes.md)
- [Day 48 — Bounds Checks And Signed Versus Unsigned Compares](labs/48-bounds-checks-and-signed-versus-unsigned-compares/notes.md)
- [Day 49 — Tail Calls And Jmp Instead Of Call](labs/49-tail-calls-and-jmp-instead-of-call/notes.md)
- [Day 50 — Variadic Calls And The Al Register](labs/50-variadic-calls-and-the-al-register/notes.md)
- [Day 51 — String Literals And The Rodata Section](labs/51-string-literals-and-the-rodata-section/notes.md)
- [Day 52 — Binary String References and Cross-References](labs/52-binary-string-references-and-xrefs/notes.md)
- [Day 53 — String Comparisons and Runtime Branch Evidence](labs/53-string-comparisons-and-runtime-branch-evidence/notes.md)
- [Day 54 — State Machine and Transition Reconstruction](labs/54-state-machines-and-transition-reconstruction/notes.md)
- [Day 55 — State Machine Invariants and Transition Coverage](labs/55-state-machine-invariants-and-transition-coverage/notes.md)
- [Day 56 — Error Transitions and Recovery Paths](labs/56-error-transitions-and-recovery-paths/notes.md)

- [Day 57 — State Transitions, Side Effects and Commit Points](labs/57-state-transitions-side-effects-and-commit-points/notes.md)

- [Day 58 — Pointer Aliasing and In-Place Mutation Tracing](labs/58-pointer-aliasing-and-in-place-mutations/notes.md)
- [Day 59 — Pointer Chains, Field Offsets and Alias Tracing](labs/59-pointer-chains-field-offsets-and-alias-tracing/notes.md)
- [Day 60 — Pointer Lifetime and Generation-Checked Handles](labs/60-pointer-lifetime-and-generation-checked-handles/notes.md)
- [Day 61 — Generation-Checked Handles and Capability Rights](labs/61-generation-handles-and-capability-rights/notes.md)
- [Day 62 — Policy Epochs and Capability Revocation](labs/62-policy-epochs-and-capability-revocation/notes.md)
- [Day 63 — Capability Attenuation and Safe Delegation](labs/63-capability-attenuation-and-safe-delegation/notes.md)
- [Day 64 — Capability Resource Scopes and Delegation](labs/64-capability-resource-scopes-and-delegation/notes.md)
- [Day 65 — Delegation Depth and Transitive Revocation](labs/65-delegation-depth-and-transitive-revocation/notes.md)
- [Day 66 — Branch-Scoped Capability Revocation](labs/66-branch-scoped-capability-revocation/notes.md)
- [Day 67 — Hierarchical Revocation and Ancestor Epochs](labs/67-hierarchical-revocation-and-ancestor-epochs/notes.md)
- [Day 68 — Immutable Branch Incarnations and Stale Handle Rejection](labs/68-immutable-branch-incarnations-and-stale-handle-rejection/notes.md)
- [Day 69 — Practice Day: Binary Record Parsing and Bounds Checks](labs/69-binary-record-parsing-practice/notes.md)
- [Day 70 — Record State Machines and Transition Validation](labs/70-record-state-machines-and-transition-validation/notes.md)
- [Day 71 — Transactional Record Parsing and Output Integrity](labs/71-transactional-record-parsing/notes.md)
- [Day 72 — Signedness and Explicit Byte Decoding](labs/72-signedness-and-explicit-byte-decoding/notes.md)
- [Day 73 — Fixed-Point Decoding and Range Validation](labs/73-fixed-point-decoding-and-range-validation/notes.md)
- [Day 74 — Checked Fixed-Point Addition](labs/74-checked-fixed-point-addition/notes.md)
- [Day 75 — Checked Fixed-Point Multiplication](labs/75-checked-fixed-point-multiplication/notes.md)
- [Day 76 — Checked Fixed-Point Division](labs/76-checked-fixed-point-division/notes.md)
- [Day 77 — Fixed-Point Rounding and Remainders](labs/77-fixed-point-rounding-and-remainders/notes.md)
- [Day 78 — Fixed-Point Rounding Mode Comparison](labs/78-fixed-point-rounding-mode-comparison/notes.md)
- [Day 79 — Fixed-Point Round Trip Error](labs/79-fixed-point-round-trip-error/notes.md)
- [Day 80 — Fixed-Point Rounding Error Accumulation](labs/80-fixed-point-rounding-error-accumulation/notes.md)
- [Day 81 — Fixed-Point Saturation and Rejection](labs/81-fixed-point-saturation-and-rejection/notes.md)

## Learning Approach

Each lab starts with a small C example, then connects the source code to the compiled binary through tools such as Ghidra. The focus is on recognizing patterns gradually instead of memorizing assembly instructions all at once.

## What is Reverse Engineering?

Reverse engineering is the process of analyzing a compiled program to understand its structure, behavior, and internal logic without access to the original source code.

In this repository, I will explore concepts such as:

- C and compiled programs
- x86/x86-64 assembly
- Registers and CPU instructions
- Stack and heap memory
- Function calls and calling conventions
- ELF and PE binaries
- Static analysis
- Dynamic analysis
- Debugging
- Ghidra and GDB

It serves as both a quick refresher for myself and a guide for others interested in this subject.

## Latest lab

- **Day 81 — Fixed-Point Saturation and Rejection**
- [English notes](labs/81-fixed-point-saturation-and-rejection/notes.md) · [Türkçe notlar](labs/81-fixed-point-saturation-and-rejection/notes.tr.md) · [Exercise](labs/81-fixed-point-saturation-and-rejection/lab.c) · [Regression tests](labs/81-fixed-point-saturation-and-rejection/test_lab.c)
