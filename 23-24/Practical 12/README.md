# Practical 12

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 23–24
**Course Outcome:** CO3

## Aim

Create a program to check a number is Armstrong or not using for loop.

## Concepts Used

- `for` loop
- Extracting digits with `% 10` and `/ 10`
- Armstrong number: sum of digits each raised to the number of digits equals the number (e.g. 153 = 1³ + 5³ + 3³)

## Program File

`armstrong.c`

## How to Compile and Run

```bash
gcc armstrong.c -o armstrong
./armstrong
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `armstrong.exe` instead.

### Sample Input

```
153
```

### Output (terminal session)

```
Enter a number: 153
153 is an Armstrong number.
```
