# Problem-23: Fill Array With Random Numbers From 1 To 100

## Problem Description

Write a program that reads the number of elements `N` and fills an array with `N` randomly generated integers.

Each element must be a random number in the range `1` to `100`.

After filling the array, print all of its elements.

## Input

The input consists of a single positive integer `N`, representing the number of elements to generate.

## Output

Print the generated array using the following format:

```text id="g4n8qp"
Array Elements: A1 A2 A3 ... AN
```

where each `Ai` is a randomly generated integer between `1` and `100`.

### Example Output

For `N = 5`, one possible output is:

```text id="2k6swt"
Array Elements: 42 7 91 15 63
```

Another possible output could be:

```text id="z5m3cv"
Array Elements: 18 100 34 72 5
```

> **Note:** The generated values are random, so the actual output will be different each time the program runs.

## Constraints

- `N` must be a positive integer.
- The array can contain up to `100` elements.
- Each generated number must be in the range `[1, 100]`.
- Duplicate values are allowed.