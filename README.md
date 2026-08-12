# push_swap_v2.0

A [second take](https://github.com/StriderDunedain/push_swap) on 42's `push_swap`, built around one idea:

> **Keep the program flow the same, let the input decide which strategy runs.**

`push_swap` asks you to sort integers using two stacks and a restricted set of operations. My first implementation was mainly about solving that problem. This version became an experiment in making different solutions easy to plug in, select, and compare.

## Table-driven strategies

Instead of teaching the rest of the program about every sorting algorithm, each strategy is described in one place:

```c
const t_strategy_info g_strategies[] = {
    {"--simple",   "Simple",   "O(n^2)",       selection_sort, false},
    {"--medium",   "Medium",   "O(n*sqrt(n))", bucket_sort,    false},
    {"--complex",  "Complex",  "O(n log n)",   radix_sort,     false},
    {"--adaptive", "Adaptive", NULL,            NULL,           true},
    {NULL, NULL, NULL, NULL, false}
};
```

A strategy carries its name, command-line flag, complexity, and implementation.

Once one has been selected, the rest of the program does not care which algorithm is behind it:

```c
ps.strategy_info.sort(&ps);
```

Adding another strategy therefore means implementing it and describing it, rather than adding another special case throughout the codebase.

## Adaptive selection

`--adaptive` chooses a strategy from the input itself.

Before sorting, the program measures **disorder** using the proportion of inverted pairs in the input. A simple decision then maps that value to one of the available algorithms.

```text
input
  ↓
measure disorder
  ↓
choose strategy
  ↓
sort through the same interface
```

The current thresholds are deliberately simple heuristics. The important part is that **measurement, strategy selection, and the sorting implementations are separate**, so one can change without rewriting the others.

## Measure it

With `--bench`, the program also records what happened:

```text
[bench] disorder:  63.21%
[bench] strategy:  Complex / O(n log n)
[bench] total_ops: ...
[bench] sa: ... sb: ... ss: ... pa: ... pb: ...
[bench] ra: ... rb: ... rr: ... rra: ... rrb: ... rrr: ...
```

This makes it possible to compare strategies using the quantity that actually matters in `push_swap`: **the number of operations they produce**.

## Usage

```bash
make

./push_swap --simple   8 2 5 1 7 3 6 4
./push_swap --medium   8 2 5 1 7 3 6 4
./push_swap --complex  8 2 5 1 7 3 6 4

# Let the input choose
./push_swap --adaptive 8 2 5 1 7 3 6 4

# Inspect the decision and generated operations
./push_swap --adaptive --bench 8 2 5 1 7 3 6 4
```

## Why a second version?

My first `push_swap` was about implementing a sorting solution.

This one was about making that solution **easy to change and experiment with**.

It is a small project, but it gave me a pattern I kept coming back to: put interchangeable implementations behind a common interface, represent their differences as data, and make enough of the program observable that different choices can actually be compared.

That same idea later became part of the design of [process-bench](https://github.com/StriderDunedain/process-bench), where different discovery algorithms share the same experimental infrastructure.

---

`push_swap` is part of the [42](https://42.fr/) curriculum.
