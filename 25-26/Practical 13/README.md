# Practical 13

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 25–26
**Course Outcome:** CO3

## Aim

Create a program to count the digits in a number and then print the reverse of the number also.

## Concepts Used

- Digit extraction with `%` and `/`
- Building the reverse: `rev = rev * 10 + digit`
- Handling negative numbers and 0

## Program File

`count_reverse_digits.c`

## How to Compile and Run

```bash
gcc count_reverse_digits.c -o count_reverse_digits
./count_reverse_digits
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `count_reverse_digits.exe` instead.

### Sample Input

```
12345
```

### Output (terminal session)

```
Enter a number: 12345
Number of digits = 5
Reverse          = 54321
```
