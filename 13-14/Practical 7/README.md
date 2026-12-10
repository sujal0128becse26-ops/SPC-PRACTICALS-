# Practical 7

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 13–14
**Course Outcome:** CO2

## Aim

Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.

## Concepts Used

- Arithmetic `+ - * / %`
- Relational `< > <= >= == !=`
- Logical `&& || !`
- Assignment `= += -= *= /=`
- Increment/decrement (prefix and postfix)
- Bitwise `& | ^ ~ << >>`

## Program File

`operators.c`

## How to Compile and Run

```bash
gcc operators.c -o operators
./operators
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `operators.exe` instead.

### Sample Input

```
12 5
```

### Output (terminal session)

```
Enter two integers: 12 5

--- Arithmetic ---
a + b = 17
a - b = 7
a * b = 60
a / b = 2
a % b = 2

--- Relational (1 = true, 0 = false) ---
a > b : 1
a < b : 0
a == b: 0
a != b: 1

--- Logical ---
(a > 0) && (b > 0) : 1
(a > 0) || (b < 0) : 1
!(a == b)          : 1

--- Assignment ---
c = a   -> 12
c += b  -> 17
c -= 2  -> 15
c *= 2  -> 30

--- Increment / Decrement ---
x = 5, x++ = 5, now x = 6
++x = 7
x-- = 7, now x = 6

--- Bitwise ---
a & b  = 4
a | b  = 13
a ^ b  = 9
~a     = -13
a << 1 = 24
a >> 1 = 6
```
