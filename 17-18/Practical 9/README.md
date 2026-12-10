# Practical 9

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 17–18
**Course Outcome:** CO2

## Aim

Write a program to evaluate each of the following equations: (i) V = u + at  (ii) S = ut + ½at²  (iii) T = 2a + √b + 9c  (iv) H = √(b² + p²).

## Concepts Used

- Writing mathematical expressions in C
- `math.h` functions `sqrt()` and `pow()`
- Linking the math library with `-lm`

## Program File

`evaluate_equations.c`

## How to Compile and Run

```bash
gcc evaluate_equations.c -o evaluate_equations -lm
./evaluate_equations
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `evaluate_equations.exe` instead.

### Sample Input

```
10 2 5
3 16 2
3 4
```

### Output (terminal session)

```
Enter initial velocity u, acceleration a and time t: 10 2 5
(i)  V = u + at          = 20.00
(ii) S = ut + 1/2 at^2   = 75.00

Enter a, b, c for T = 2a + sqrt(b) + 9c: 3 16 2
(iii) T = 28.00

Enter b and p for H = sqrt(b^2 + p^2): 3 4
(iv) H = 5.00
```
