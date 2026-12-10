*This project has been created as part of the 42 curriculum by kaaltint, etaskin.*

# Push_swap

## Description

Push_swap is a C program that sorts distinct signed integers in ascending order using two stacks, `a` and `b`. Stack `b` begins empty. The program prints a sequence of operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`) to standard output, with the aim of minimizing the number of operations.

This project explores linked lists, pointers, sorting strategies, algorithmic complexity, normalized indices, and testing.

## Instructions

Compile the program:

```sh
make
```

Run the adaptive strategy (default):

```sh
./push_swap 3 2 1
./push_swap "4 67 3 87 23"
```

Choose a strategy explicitly:

```sh
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

Show benchmark statistics on standard error (sorting operations remain on standard output):

```sh
./push_swap --bench --adaptive 4 67 3 87 23
```

Check an operation sequence using the checker supplied for your platform (the checker is not built by this Makefile):

```sh
ARG="4 67 3 87 23"
./push_swap --medium $ARG | ./checker_linux $ARG
```

The checker should return `OK` for a correct result. Invalid input, duplicate numbers, or integer overflow produce `Error` on standard error. With no arguments, the program prints nothing.

Cleanup targets: `make clean`, `make fclean`, `make re`.

## Implemented algorithms

### Simple: selection-style extraction — O(n²) operations

Repeatedly locate the smallest element in `a`, rotate it to the top using the shorter available direction, and push it to `b`. Then push the elements back to `a`. Extracting each minimum may require O(n) operations, giving O(n²) in the worst case.

### Medium: chunk-based sorting — O(n√n) operations

Assign unique normalized ranks (`0` through `n - 1`) to the input values. Divide these ranks into chunks of approximately `√n` values. Move one chunk at a time from `a` to `b`. Rebuild `a` by extracting ranks from the highest chunk to the lowest, placing the largest remaining rank on top before each `pa`.

There are O(√n) chunks. Moving one chunk can require O(n) rotations, and extracting one value from an active chunk needs at most O(√n) rotations. The generated-operation bound is O(n√n).

### Complex: binary LSD radix sort — O(n log n) operations

Process normalized ranks one bit at a time. Rotate elements whose current bit is 1 (`ra`) and push those with bit 0 to `b` (`pb`); after each pass, restore the pushed elements with `pa`. Each pass takes O(n) operations, and there are O(log n) bit positions.

### Adaptive: initial-disorder-based selection

Before performing any operation, measure the fraction of inverted pairs:

`disorder = number_of_inversions / number_of_pairs`

Choose the method required by the subject:

| Initial disorder | Strategy | Operation upper bound |
| --- | --- | --- |
| Below 0.2 | Simple | O(n²) |
| 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 or above | Complex | O(n log n) |

These thresholds come from the project subject. The operation bounds describe emitted Push_swap commands, not the CPU time spent on comparisons. The stacks use O(n) total nodes; normalized rank assignment and disorder measurement use O(n²) comparisons and O(1) auxiliary workspace.

## Benchmark

The optional `--bench` flag reports the initial disorder, selected strategy and its complexity class, total operation count, and individual counts for all eleven operation types. Reports go to standard error; the operation stream stays on standard output.

## Group contributions

42 logins: **kaaltint** and **etaskin**.

- **kaaltint:** Stack structure and operations; Simple and Medium strategies; disorder measurement; code integration and debugging, with AI-assisted drafts and explanations.
- **etaskin:** **[Before submission, replace this bracketed line with the specific design, code-review, testing, documentation, or algorithm work actually completed by etaskin. Do not claim work that did not happen.]**

Both members must contribute meaningfully, understand all implemented algorithms, and attend the defense, as required by the subject.

## Resources and AI use

- Push_swap subject, version 1.1 (42).
- The Norm, version 4.1 (42).
- C manual pages: `malloc(3)`, `free(3)`, `write(2)`.
- General algorithm references: selection sort, chunk-based sorting, LSD radix sort, inversion counting, and Big-O notation.

**AI use:** ChatGPT was used to discuss project architecture, draft and refactor C functions, explain algorithms and pointers, prepare documentation, and suggest integration and test cases. All AI-assisted code and claims must be checked, understood, and defended by the project members.
