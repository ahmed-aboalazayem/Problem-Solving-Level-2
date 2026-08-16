# Problem-03: Perfect Number

## Problem Description

Write a program that reads a non-negative integer `N` and determines whether it is a **perfect number**.

A perfect number is a positive integer that is equal to the sum of all its positive proper divisors, excluding the number itself.

For example, `6` is a perfect number because:

`1 + 2 + 3 = 6`

## Input

The input consists of a single non-negative integer `N`.

## Output

Print whether `N` is a perfect number or not using the following format:

```text
N Is Perfect Number.
```

or:

```text
N Is Not Perfect Number.
```

where `N` is replaced by the entered value.

### Example Output

For `N = 6`:

```text
6 Is Perfect Number.
```

For `N = 10`:

```text
10 Is Not Perfect Number.
```

## Constraints

- `N` is a non-negative integer.
- The number itself must not be included when calculating the sum of its proper divisors.
- `N` is considered perfect if the sum of its positive proper divisors is equal to `N`.