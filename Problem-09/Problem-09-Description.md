# Problem-09: Digit Frequencies In a Number

## Problem Description

Write a program that reads a non-negative integer `N` and calculates the **frequency of each digit** from `0` to `9` that appears in `N`.

Only digits that appear at least once in `N` should be displayed.

The frequencies should be printed in ascending order of the digits.

## Input

The input consists of a single non-negative integer `N`.

## Output

For each digit that appears in `N`, print its frequency using the following format:

```text
Digit D Frequency Is F Time(s).
```

where:

- `D` is the digit.
- `F` is the number of times `D` appears in `N`.

### Example Output

For `N = 1223334444`:

```text
Digit 1 Frequency Is 1 Time(s).
Digit 2 Frequency Is 2 Time(s).
Digit 3 Frequency Is 3 Time(s).
Digit 4 Frequency Is 4 Time(s).
```

For `N = 55501225`:

```text
Digit 0 Frequency Is 1 Time(s).
Digit 1 Frequency Is 1 Time(s).
Digit 2 Frequency Is 2 Time(s).
Digit 5 Frequency Is 3 Time(s).
```

## Constraints

- `N` is a non-negative integer.
- Only digits with a frequency greater than `0` should be printed.
- Digits should be displayed in ascending order from `0` to `9`.