# Problem-15: Letter Pattern

## Problem Description

Write a program that reads an integer `N` in the range `1` to `26` and prints a **letter pattern** using uppercase English letters.

The pattern should:

- Start with the letter `A`.
- Increase one letter at a time until the letter corresponding to `N`.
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

Print the letter pattern according to the following rules:

- The first line contains `A` printed once.
- The second line contains `B` printed twice.
- Continue increasing the letter and its repetitions until the letter corresponding to `N`.

### Example Output

For `N = 5`:

```text id="m3f2ks"
A
BB
CCC
DDDD
EEEEE
```

For `N = 3`:

```text id="v8q1cz"
A
BB
CCC
```

## Constraints

- `N` is an integer between `1` and `26`.
- Only uppercase English letters from `A` to `Z` are used.
- The number of repetitions corresponds to the letter's position in the alphabet.