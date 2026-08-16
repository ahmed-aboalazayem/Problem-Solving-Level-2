# Problem-21: Generate Keys

## Problem Description

Write a program that reads a positive integer `N` and generates `N` random keys.

Each key must consist of **4 groups**, where each group contains **4 random uppercase English letters**.

The groups must be separated by a hyphen (`-`).

The key format should be:

```text
XXXX-XXXX-XXXX-XXXX
```

where each `X` represents a randomly generated uppercase English letter from `A` to `Z`.

Each generated key should be displayed with its corresponding key number.

## Input

The input consists of a single positive integer `N`, representing the number of keys to generate.

## Output

Print `N` randomly generated keys using the following format:

```text
Key [1]: XXXX-XXXX-XXXX-XXXX
Key [2]: XXXX-XXXX-XXXX-XXXX
...
```

The key numbers should be displayed with leading zeros when necessary so that all key numbers have the same number of digits.

### Example Output

For `N = 5`:

```text
Key [1]: XQTR-ABCD-MKPL-ZYUI
Key [2]: PQWE-LKJD-RSTY-UIOP
Key [3]: ASDF-GHJK-ZXCV-BNMQ
Key [4]: WERT-YUIO-PASD-FGHJ
Key [5]: QAZX-SWED-CVFR-TGBY
```

> **Note:** The generated keys are random, so the actual output will be different each time the program runs.

## Constraints

- `N` must be a positive integer.
- Exactly `N` keys must be generated.
- Each key contains exactly `4` groups.
- Each group contains exactly `4` uppercase English letters.
- Groups are separated by `-`.
- Each key has the following format:
  `XXXX-XXXX-XXXX-XXXX`
- The generated keys are random and may differ between program executions.