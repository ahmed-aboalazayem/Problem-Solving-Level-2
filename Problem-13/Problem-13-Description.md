# Problem-13: Number Pattern

## Problem Description

Write a program that reads a non-negative integer `N` and prints a **number pattern**.

The pattern should:

- Start with `1` and increase up to `N`.
- Print the current number repeatedly on each line.
- The number of repetitions on each line should be equal to the current number.

## Input

The input consists of a single non-negative integer `N`.

## Output

Print the number pattern according to the following rules:

- The first line contains `1` printed once.
- The second line contains `2` printed twice.
- Continue increasing the number and its repetitions until `N`.

### Example Output

For `N = 5`:

```text id="y9t3sp"
1
22
333
4444
55555
```

For `N = 3`:

```text id="x8q2md"
1
22
333
```

## Constraints

- `N` is a non-negative integer.
- The pattern contains `N` lines when `N > 0`.
- Each line contains the current number repeated the same number of times.
