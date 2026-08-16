# Problem-14: Inverted Letter Pattern

## Problem Description

Write a program that reads an integer `N` in the range `1` to `26` and prints an **inverted letter pattern** using uppercase English letters.

The pattern should:

- Start with the letter corresponding to `N`.
- Decrease one letter at a time until `A`.
- Print the current letter repeatedly on each line.
- The number of repetitions on each line should be equal to the letter's position in the alphabet.

The mapping is:

- `1 → A`
- `2 → B`
- `3 → C`
- ...
- `26 → Z`

## Input

The input consists of a single integer `N`.

`N` must be in the range:

`1 ≤ N ≤ 26`

## Output

Print the inverted letter pattern according to the following rules:

- Start from the letter corresponding to `N`.
- Print it `N` times.
- Move to the previous letter and print it `N-1` times.
- Continue until `A` is printed once.

### Example Output

For `N = 5`:

```text id="y7x0bf"
EEEEE
DDDD
CCC
BB
A
```

For `N = 3`:

```text id="r3q8kd"
CCC
BB
A
```

## Constraints

- `N` is an integer between `1` and `26`.
- Only uppercase English letters from `A` to `Z` are used.
- The number of repetitions corresponds to the letter's position in the alphabet.
