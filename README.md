# push_swap 📊

push_swap is a 42 project that sorts a list of integers using two stacks (a and
b) and a restricted set of operations, aiming for the shortest possible
instruction sequence.

## Features

- **Compact output**: generates an optimized list of stack operations.
- **Strict validation**: handles spaces, signs, duplicates, and int overflow.
- **Smart strategies**: tiny-sort routines + chunk-based sorting for large
  inputs.

## Prerequisites

You need a Unix-like environment with `cc` and `make`.

## Installation

Clone this repository and build with:

```bash
make
```

## Usage

Run with numbers as arguments (or a quoted list):

```bash
./push_swap 3 2 1
./push_swap "3 2 1"
```

Count the number of operations:

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

## Allowed operations

- `sa` / `sb` / `ss`: swap top two elements (a, b, or both)
- `pa` / `pb`: push top element between stacks
- `ra` / `rb` / `rr`: rotate up (a, b, or both)
- `rra` / `rrb` / `rrr`: rotate down (a, b, or both)

## Notes

- The program outputs only the operations, one per line.
- On invalid input, it prints `Error` and exits.
