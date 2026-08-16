# Problem-08: Digit Frequency

## Problem Description

Write a program that reads a non-negative integer `N` and a digit `D`, then counts how many times the digit `D` appears in `N`.

The frequency represents the total number of occurrences of `D` among the digits of `N`.

## Input

The input consists of:

- A non-negative integer `N`.
- A digit `D` to check its frequency in `N`.

## Output

Print the frequency of the specified digit using the following format:

```text
Digit D Frequency Is F Time(s).
```

where:

- `D` is the digit being checked.
- `F` is the number of times `D` appears in `N`.

### Example Output

For `N = 122333` and `D = 3`:

```text
Digit 3 Frequency Is 3 Time(s).
```

For `N = 55555` and `D = 5`:

```text
Digit 5 Frequency Is 5 Time(s).
```

## Constraints

- `N` is a non-negative integer.
- `D` should be a single digit from `0` to `9`.
- The frequency can be `0` if the specified digit does not appear in `N`.