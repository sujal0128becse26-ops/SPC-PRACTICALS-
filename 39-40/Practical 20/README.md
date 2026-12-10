# Practical 20

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 39–40
**Course Outcome:** CO4

## Aim

Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.

## Concepts Used

- Functions with return values
- Call by value vs call by reference (pointers)
- Swapping using pointers

## Program File

`user_defined_functions.c`

## How to Compile and Run

```bash
gcc user_defined_functions.c -o user_defined_functions
./user_defined_functions
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `user_defined_functions.exe` instead.

### Sample Input

```
6
29
10 20
```

### Output (terminal session)

```
Enter a number for factorial: 6
(a) 6! = 720

Enter a number to check prime: 29
(b) 29 is Prime

Enter two numbers to swap: 10 20
(c) Before swap: a = 10, b = 20
    After swap : a = 20, b = 10
```
