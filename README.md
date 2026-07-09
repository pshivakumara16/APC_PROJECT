# APC - Arbitrary Precision Calculator

A C program that performs arithmetic on arbitrarily large numbers using a **Doubly Linked List**, where each node stores 4 digits.

## Project Structure

APC_PROJECT/
├── apc.h    → declarations
├── apc.c    → helper functions
├── main.c   → entry point
├── add.c    → addition
├── sub.c    → subtraction
├── mul.c    → multiplication
├── div.c    → division
└── Makefile → build


## Build & Run
```bash
make
./apc <operand1> <operator> <operand2>
```

## Examples
```bash
./apc 12345678 + 98765432   # 111111110
./apc 99999999 + 1           # 100000000
./apc 12345678 - 12345670   # 8
./apc 1234 x 5678            # 7006652
./apc 100 / 5                # 20
```

## Operators
| Symbol | Operation |
|--------|-----------|
| `+` | Addition |
| `-` | Subtraction |
| `x` or `X` | Multiplication |
| `/` | Division |

## Author
**P Shivakumara** — ECE, GEC Gangavathi (VTU 2026)  
Emertxe Embedded Systems Program, Bengaluru  
GitHub: [@pshivakumara16](https://github.com/pshivakumara16)
