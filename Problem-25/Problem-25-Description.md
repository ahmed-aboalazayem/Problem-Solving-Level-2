# Problem-25: Find Minimum Number In Random Array

## Problem Description

Write a program that reads the number of elements `N`, fills an array with `N` random integers between `1` and `100`, and finds the **minimum number** in the array.

The program should:

- Generate `N` random numbers in the range `1` to `100`.
- Display all generated array elements.
- Determine and display the smallest number in the array.

## Input

The input consists of a single positive integer `N`, representing the number of elements to generate.

## Output

First, print the generated array using the following format:

```text id="8x2m4p"
Array Elements: A1 A2 A3 ... AN
```

Then print the minimum value:

```text id="3q7v1k"
Min Number Is: M
```

where `M` is the smallest number in the generated array.

### Example Output

For `N = 6`, one possible output is:

```text id="k5r9sd"
Array Elements: 42 17 89 5 63 28

Min Number Is: 5
```

> **Note:** The array values are randomly generated, so the actual output will be different each time the program runs.

## Constraints

- `N` must be a positive integer.
- The array can contain up to `100` elements.
- Each generated number must be in the range `[1, 100]`.
- The minimum number is the smallest value present in the generated array.