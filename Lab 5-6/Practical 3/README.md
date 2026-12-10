# Practical 3

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 5–6
**Course Outcome:** CO1

## Aim

Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.

## Concepts Used

- `#define` object-like macros (constants)
- Function-like macros with arguments
- Comments are removed by the preprocessor and never executed

## Program File

`macros_preprocessor.c`

## How to Compile and Run

```bash
gcc macros_preprocessor.c -o macros_preprocessor
./macros_preprocessor
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `macros_preprocessor.exe` instead.

### Output (terminal session)

```
College   : Chitkara University
Area of circle (r = 5.0) = 78.54
Square of 7 = 49
Max of 12 and 25 = 25
Comments are removed by the preprocessor before compilation.
```
