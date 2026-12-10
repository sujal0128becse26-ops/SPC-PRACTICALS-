# Practical 14

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 27–28
**Course Outcome:** CO3

## Aim

Implement a program to generate the Fibonacci series.

## Concepts Used

- Fibonacci series: each term is the sum of the previous two (0, 1, 1, 2, 3, 5 …)
- Swapping values inside a loop
- Using `long long` for large terms

## Program File

`fibonacci_series.c`

## How to Compile and Run

```bash
gcc fibonacci_series.c -o fibonacci_series
./fibonacci_series
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `fibonacci_series.exe` instead.

### Sample Input

```
12
```

### Output (terminal session)

```
Enter number of terms: 12
Fibonacci series: 0 1 1 2 3 5 8 13 21 34 55 89
```
