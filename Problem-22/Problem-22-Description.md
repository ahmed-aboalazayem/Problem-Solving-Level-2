# Problem-22: Repeated Element Count In Array

## Problem Description

Write a program that reads an array of integers and a number to search for, then determines how many times the specified number appears in the array.

The program should:

- Read the number of elements in the array.
- Read all array elements.
- Display the original array.
- Read the number to check.
- Count and display how many times that number occurs in the array.

## Input

The input consists of:

1. A positive integer `N`, representing the number of elements in the array.
2. `N` integer values representing the array elements.
3. A positive integer `X`, representing the number to search for.

## Output

First, print the original array using the following format:

```text id="7p4g2c"
Original Array: A1 A2 A3 ... AN
```

Then print how many times `X` appears in the array:

```text id="4bq8yz"
X Is Repeated F Time(s).
```

where `F` is the number of occurrences of `X`.

### Example Output

For the following input:

```text id="g8c1ra"
5
10
20
10
30
10
10
```

The output should be:

```text id="9m2x6v"
Original Array: 10 20 10 30 10
10 Is Repeated 3 Time(s).
```

## Constraints

- `N` must be a positive integer.
- The array can contain up to `100` elements.
- The number to search for is an integer.
- If the specified number does not exist in the array, its frequency is `0`.