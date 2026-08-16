# Problem-20: Generate Random Characters

## Problem Description

Write a program that generates **4 random characters** in a specific order:

1. A random lowercase letter.
2. A random uppercase letter.
3. A random special character.
4. A random digit.

Each character should be randomly selected from its corresponding ASCII range.

## Input

This problem has **no input**.

The character types and their ranges are fixed:

| Character Type | ASCII Range |
|---|---:|
| Small Letter | `97 - 122` (`a - z`) |
| Capital Letter | `65 - 90` (`A - Z`) |
| Special Character | `33 - 47` |
| Digit | `48 - 57` |

## Output

Print the 4 generated random characters in the following order:

```text
Small Letter: x
Capital Letter: X
Special Character: !
Digit: 5
```

The actual characters will vary each time the program runs.

### Example Output

One possible output is:

```text
Small Letter: g
Capital Letter: T
Special Character: #
Digit: 7
```

Another possible output is:

```text
Small Letter: m
Capital Letter: B
Special Character: %
Digit: 2
```

## Constraints

- Exactly `4` characters should be generated.
- The first character must be a lowercase English letter.
- The second character must be an uppercase English letter.
- The third character must be a special character from ASCII `33` to `47`.
- The fourth character must be a digit from `0` to `9`.
- Each character is selected randomly from its corresponding range.