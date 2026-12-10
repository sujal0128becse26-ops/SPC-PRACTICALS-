# Practical 8

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 15–16
**Course Outcome:** CO2

## Aim

Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.

## Concepts Used

- Conditional (ternary) operator `cond ? x : y`
- Implicit type conversion
- Explicit type casting `(type)value`
- char ↔ int using ASCII values

## Program File

`ternary_typecasting.c`

## How to Compile and Run

```bash
gcc ternary_typecasting.c -o ternary_typecasting
./ternary_typecasting
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `ternary_typecasting.exe` instead.

### Sample Input

```
15 42 27
```

### Output (terminal session)

```
Enter three numbers: 15 42 27
Maximum = 42

--- Type Casting ---
int / int          : 7 / 2 = 3
(float) int / int  : 7 / 2 = 3.50
float -> int       : 65.78 -> 65
char -> int        : 'A' -> 65
int -> char        : 98 -> 'b'
char -> float      : 'A' -> 65.00
```
