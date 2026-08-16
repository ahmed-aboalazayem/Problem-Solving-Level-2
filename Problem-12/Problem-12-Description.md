# Problem-12: Inverted Number Pattern

## Problem Description

Write a program that reads a non-negative integer `N` and prints an **inverted number pattern**.

The pattern should:

- Start with `N` and decrease down to `1`.
- Print the current number repeatedly on each line.
- The number of repetitions on each line should be equal to the current number.

## Input

The input consists of a single non-negative integer `N`.

## Output

Print the inverted number pattern according to the following rules:

- The first line contains `N` repeated `N` times.
- The second line contains `N-1` repeated `N-1` times.
- Continue until the last line contains `1` printed once.

### Example Output

For `N = 5`:

```text id="y1v4yq"
55555
4444
333
22
1
```

For `N = 3`:

```text id="h9w0ns"
333
22
1
```

## Constraints

- `N` is a non-negative integer.
- The pattern contains `N` lines when `N > 0`.
- Each line contains the current number repeated the same number of times.