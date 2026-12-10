# Practical 6

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 11–12
**Course Outcome:** CO2

## Aim

Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.

## Concepts Used

- Basic data types and modifiers: `short`, `long`, `unsigned`, `signed`
- `sizeof` operator (result type `size_t`, printed with `%zu`)
- Integer vs floating-point arithmetic

## Program File

`datatypes_sizeof.c`

## How to Compile and Run

```bash
gcc datatypes_sizeof.c -o datatypes_sizeof
./datatypes_sizeof
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `datatypes_sizeof.exe` instead.

### Output (terminal session)

```
Data Type            Size (bytes)
----------------------------------
char                 1
short int            2
int                  4
unsigned int         4
long int             8
long long int        8
float                4
double               8
long double          16

Integer arithmetic (a = 17, b = 5)
a + b = 22
a - b = 12
a * b = 85
a / b = 3
a % b = 2

Float arithmetic: x / y = 3.40
unsigned int value = 4000000000
long long value    = 9000000000
```
