# Problem-17: Guess a 3-Letter Password

## Problem Description

Write a program that reads a **3-letter password** consisting only of uppercase English letters, then attempts to guess the password by generating all possible 3-letter combinations from `AAA` to `ZZZ`.

The program should:

- Accept a password containing exactly `3` uppercase English letters.
- Generate possible combinations in alphabetical order, starting from `AAA`.
- Compare each generated combination with the user's password.
- Stop when the correct password is found.
- Display every trial and the number of trials required to find the password.

## Input

The input consists of a single password containing exactly `3` uppercase English letters.

The password must satisfy:

- Exactly `3` characters.
- All characters must be uppercase English letters from `A` to `Z`.

## Output

For each generated combination, print the trial number and the attempted password using the following format:

```text id="j8n4qx"
Trial [1]: AAA
Trial [2]: AAB
Trial [3]: AAC
...
```

When the password is found, print:

```text id="7z5n1p"
Password Is XYZ
Found After N Trial(s).
```

where:

- `XYZ` is the correct password.
- `N` is the number of trials required to find it.

### Example Output

For the password `ABC`:

```text id="p4w2mz"
Trial [1]: AAA
Trial [2]: AAB
Trial [3]: AAC
Trial [4]: AAD
...
Trial [28]: AAB
Trial [29]: ABA
Trial [30]: ABB
Trial [31]: ABC

Password Is ABC
Found After 31 Trial(s).
```

## Constraints

- The password must contain exactly `3` characters.
- All characters must be uppercase English letters from `A` to `Z`.
- Possible passwords range from `AAA` to `ZZZ`.
- Combinations are generated in alphabetical order.
- The maximum number of trials is `26 × 26 × 26 = 17,576`.