*This project has been created as part of the 42 curriculum by kaaltint, etaskin.*

# Push_swap

## Description

Push_swap is a C sorting project that orders distinct signed integers using two stacks, `a` and `b`, and a restricted set of eleven operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, and `rrr`. The program prints the operations required to sort stack `a` in ascending order, with the smallest value on top.

The project explores linked lists, stack manipulation, sorting algorithms, algorithmic complexity, and operation-count optimization. It implements the four required sorting strategies, with an optional benchmark report.

## Instructions

Compile from the repository root:

```sh
make
```

Run the program with a list of unique integers:

```sh
./push_swap 3 2 1
./push_swap "4 67 3 87 23"
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive --bench 4 67 3 87 23
```

The available strategy selectors are `--simple`, `--medium`, `--complex`, and `--adaptive`. With no selector, `--adaptive` is the default. The `--bench` option can be used to print performance statistics to standard error while preserving the operation stream on standard output.

Verify a result using the supplied checker (on a compatible Linux environment):

```sh
ARG="4 67 3 87 23"
./push_swap --complex $ARG | ./checker_linux $ARG
```

An `OK` result means the operation sequence correctly sorts the input. Invalid values, duplicates, integer overflow, or malformed input produce `Error` on standard error. With no arguments, the program produces no output.

Other Makefile targets:

```sh
make clean
make fclean
make re
```

## Algorithms and rationale

### Simple — O(n²) Push_swap operations

A selection-sort-inspired approach repeatedly finds the smallest value in stack `a`, brings it to the top using `ra` or `rra`, and moves it to stack `b` using `pb`. When `a` is empty, the values are returned using `pa`, yielding ascending order. In the worst case, each extraction requires a linear number of moves, giving a quadratic upper bound.

### Medium — O(n√n) Push_swap operations

A chunk-based method first uses normalized indices (ranks from 0 to n−1). It partitions the rank range into chunks of approximately √n elements, sends each chunk from `a` to `b`, then returns values to `a` in descending rank order. There are O(√n) chunks, each requiring up to O(n) rotations during extraction, followed by O(√n) rotations per returned element, yielding an O(n√n) operation bound.

### Complex — O(n log n) Push_swap operations

A binary LSD radix-sort adaptation works with normalized indices. For each bit position, it pushes values with a zero bit into `b` (`pb`) and rotates values with a one bit in `a` (`ra`), then restores values from `b` with `pa`. The number of bit passes is O(log n), with O(n) operations per pass.

### Adaptive — disorder-based selection

The program measures **disorder before sorting** as the fraction of inverted value pairs among all possible pairs:

`disorder = inverted_pairs / total_pairs`

It then selects a strategy based on the subject's required thresholds:

| Disorder | Selected method | Operation complexity |
| --- | --- | --- |
| Below 0.2 | Simple | O(n²) |
| From 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 or above | Complex | O(n log n) |

The thresholds are prescribed by the Push_swap v1.1 subject. The adaptive strategy delegates to the corresponding implementation and therefore inherits its operation-complexity bound for each disorder range.

### Space and preparation costs

The two stacks together store O(n) linked-list nodes. The sorting routines use a constant number of auxiliary variables; nodes are moved rather than copied between stacks. Normalized index assignment and inversion counting each use O(n²) CPU comparisons with O(1) additional workspace, but do not emit Push_swap operations. The complexity classes above refer to **generated Push_swap operations**, as required by the subject.

## Benchmark

The optional `--bench` mode reports the initial disorder percentage (two decimal places), the selected algorithm and its complexity class, the total operation count, and individual counts for all eleven operation types. Its report is sent to standard error; sorting instructions remain on standard output.

## Group contributions

42 learners: **kaaltint** and **etaskin**.

- **kaaltint:** Implemented the stack data structure and operations, Simple and Medium sorting methods, disorder calculation, and the initial program integration with AI-assisted drafting and review.
- **etaskin:** Joint review, testing, algorithm discussion, and evaluation preparation are the planned collaboration areas. **Update this line to accurately describe work actually performed before submission.**

Both group members must make meaningful contributions, understand every algorithm, and attend the defense, as required by the subject.

## Resources and AI use

- 42 **Push_swap** subject, version 1.1.
- 42 **The Norm**, version 4.1.
- C documentation: `man 3 malloc`, `man 3 free`, `man 2 write`.
- Background topics: linked lists, stack operations, selection sort, chunk partitioning, binary radix sort, inversion counting, Big-O analysis.

**AI use:** ChatGPT was used to help plan the file structure, explain linked-list and sorting concepts, draft and revise C code and documentation, and suggest tests and integration changes. AI-generated material must be reviewed, understood, and validated by the group before submission.
