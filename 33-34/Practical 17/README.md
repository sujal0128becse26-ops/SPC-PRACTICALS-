# Practical 17

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 33–34
**Course Outcome:** CO3

## Aim

Write the program to print the following pattern:

```
1  2  3  4  5  6
2  4  6  8 10 12
3  6  9 12 15 18
4  8 12 16 20 24
5 10 15 20 25 30
6 12 18 24 30 36
```

## Concepts Used

- Nested loops
- Value of each cell = row × column
- Field width `%4d` for column alignment

## Program File

`number_pattern.c`

## How to Compile and Run

```bash
gcc number_pattern.c -o number_pattern
./number_pattern
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `number_pattern.exe` instead.

### Output (terminal session)

```
   1   2   3   4   5   6
   2   4   6   8  10  12
   3   6   9  12  15  18
   4   8  12  16  20  24
   5  10  15  20  25  30
   6  12  18  24  30  36
```
