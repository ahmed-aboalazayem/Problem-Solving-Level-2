# Problem-04: Print Perfect Numbers From 1 To N

## Problem Description

Write a program that reads a non-negative integer `N` and prints all **perfect numbers** from `1` to `N`.

A perfect number is a positive integer that is equal to the sum of all its positive proper divisors, excluding the number itself.

For example, `6` is a perfect number because:

`1 + 2 + 3 = 6`

The perfect numbers should be printed in ascending order.

## Input

The input consists of a single non-negative integer `N`.

## Output

Print all perfect numbers from `1` to `N`, one number per line.

The output should start with the following message:

```text
Perfect Numbers From 1 To N Are :
```

where `N` is replaced by the entered value.

### Example Output

For `N = 1000`:

```text
Perfect Numbers From 1 To 1000 Are :
6
28
496
```

## Constraints

- `N` is a non-negative integer.
- Only perfect numbers in the range `[1, N]` should be printed.
- The number itself must not be included when calculating the sum of its proper divisors.
- If there are no perfect numbers in the range, no numbers should be printed after the header.