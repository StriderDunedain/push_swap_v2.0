# push_swap_v2.0

A rewrite of my original 42 **push_swap**, built to compare different sorting strategies and choose between them based on the input.

## How it works

The project currently implements:

* **Selection sort** — simple inputs
* **Bucket sort** — medium cases
* **Radix sort** — larger / more disordered inputs
* **Adaptive mode** — measures inversion density and selects a strategy automatically

## Architecture

Sorting algorithms are treated as **data**, not hard-coded branches.

Each strategy stores its metadata and sorting function in a table:

```c
typedef struct s_strategy_table
{
    const t_strategy_info *items;
    size_t                length;
} t_strategy_table;
```

The rest of the program only needs to select a strategy and run:

```c
strategy->sort(push_swap);
```

This keeps algorithm selection separate from implementation and makes strategies easy to add, replace and benchmark.

Also includes a **checker** and **operation benchmarking**.

---

## Usage

Adaptive mode is the default:

```bash
./push_swap 4 8 1 6 2
```

Or choose explicitly:

```bash
./push_swap --simple  4 8 1 6 2
./push_swap --medium  4 8 1 6 2
./push_swap --complex 4 8 1 6 2
```

## Benchmarking

```bash
./push_swap --bench_set 4 8 1 6 2
./push_swap --complex --bench_set 4 8 1 6 2
```

bench_set mode reports the selected strategy, input disorder, total operation count and per-operation statistics.

This makes strategies directly comparable on the same input.

## Design

### Adaptive selection

Input disorder is measured using **inversion density** and mapped to a sorting strategy.

```text
sorted -> low disorder -> selection
        -> medium      -> bucket
        -> high        -> radix
```

The selection policy is separate from the sorting implementations.

### Rank compression

Algorithms work on ranks instead of raw values:

```text
values:  42  -5  900  7
ranks:    2   0    3  1
```

Every input therefore becomes `0 .. n - 1`, simplifying bucket and radix sorting.

### Strategy table

Strategies are stored as `items + length`, with no sentinel value.

Combined with function-pointer dispatch:

```c
strategy->sort(push_swap);
```

this keeps strategy-specific logic out of the rest of the program.

### Shared operations

Sorting, benchmarking and checker execution use the same stack-operation layer, keeping behavior and accounting consistent.

## Checker

```bash
make checker

ARG="4 8 1 6 2"
./push_swap $ARG | ./checker $ARG
```

Returns `OK` when the generated operation sequence sorts the input.

## Why v2.0?

The first version was about solving `push_swap`.

This one is about making the algorithm **interchangeable, measurable and selectable from the input itself**.
