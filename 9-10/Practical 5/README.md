# Practical 5

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 9–10
**Course Outcome:** CO2

## Aim

Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.

## Concepts Used

- Data types `int`, `float`, `char`
- Constants with `const` and `#define`
- Valid identifier naming rules
- Global vs local (block) scope

## Program File

`variables_constants.c`

## How to Compile and Run

```bash
gcc variables_constants.c -o variables_constants
./variables_constants
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `variables_constants.exe` instead.

### Output (terminal session)

```
Roll No      : 128
CGPA         : 8.75
Grade        : A
PI (const)   : 3.14
MAX_MARKS    : 100
Global count : 10

Inside block: globalCount = 99, blockVar = 5
Outside block: globalCount = 10
```
