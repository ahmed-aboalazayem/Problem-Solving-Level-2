# Problem-18: Encrypt / Decrypt Text

## Problem Description

Write a program that provides two operations for text:

- **Encryption:** Shift the ASCII value of each character by a given key.
- **Decryption:** Shift the ASCII value of each character back by the same key.

For encryption, add the key to the ASCII value of every character:

`Encrypted Character = Original Character + Key`

For decryption, subtract the key from the ASCII value of every character:

`Decrypted Character = Encrypted Character - Key`

The same key must be used for both encryption and decryption.

## Input

The input consists of:

- A text string.
- An integer `Key` used to encrypt or decrypt the text.

## Output

For encryption, return the encrypted text.

For decryption, return the original text after applying the same key in reverse.

### Example

Given:

```text
Text = "ABC"
Key = 2
```

The encrypted text is:

```text
CDE
```

Decrypting `CDE` using the same key:

```text
ABC
```

## Constraints

- The text can contain multiple characters.
- The encryption key is an integer.
- Encryption adds the key to each character's ASCII value.
- Decryption subtracts the key from each character's ASCII value.
- The same key must be used for both operations.
