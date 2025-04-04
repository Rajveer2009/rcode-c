# Simple Encoder/Decoder

This is a simple C program that either encodes or decodes a string based on a given numerical code.

## Compiling

To compile the program, you need a C compiler like gcc. Here's how:

1.  **Save the code:** Save the provided C code to a file named `rcode.c`.

2.  **Open a terminal:** Navigate to the directory where you saved the `rcode.c`
    file.

3.  **Compile:** Use the following command to compile the program:

    ```bash
    gcc rcode.c -o rcode
    ```

    This command creates an executable file named `rcode`.

## Running

After successful compilation, you can run the program using:

```bash
./rcode <command> <code_value> <string_or_encoded_values>
```

Where:

*   `<command>` is either `encode` or `decode`.
*   `<code_value>` is an integer used for encoding or decoding.
*   `<string_or_encoded_values>` is the string to encode (for `encode`) or a
    space-separated list of integer values to decode (for `decode`).

## Usage

**Encoding:**

```bash
./rcode encode <code> <string>
```

This will output a space-separated list of integer values, where each integer is
the ASCII value of a character in the string plus the code.

**Decoding:**

```bash
./rcode decode <code> <encoded_value1> <encoded_value2> ...
```

This will output the decoded string, where each character is the ASCII character
corresponding to (encoded value - code).

## Example

**Encoding:**

```
> ./rcode encode 5 Hello
77 106 113 113 116
```

**Decoding:**

```
> ./rcode decode 5 77 106 113 113 116
Hello
```

### [License](LICENSE.md)

`Copyright (C) 2024 Rajveer Singh Saggu`