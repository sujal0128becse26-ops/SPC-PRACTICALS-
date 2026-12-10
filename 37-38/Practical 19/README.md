# Practical 19

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 37–38
**Course Outcome:** CO4

## Aim

Write program to Display Prime Numbers Between Intervals Using Function.

## Concepts Used

- User-defined function returning `int` (1/0 as true/false)
- Function prototype, definition and call
- Checking divisors only up to √n

## Program File

`prime_interval_function.c`

## How to Compile and Run

```bash
gcc prime_interval_function.c -o prime_interval_function
./prime_interval_function
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `prime_interval_function.exe` instead.

### Sample Input

```
10 50
```

### Output (terminal session)

```
Enter two numbers (interval): 10 50
Prime numbers between 10 and 50 are: 11 13 17 19 23 29 31 37 41 43 47 
Total primes = 11
```
