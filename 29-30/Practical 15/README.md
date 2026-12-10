# Practical 15

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 29–30
**Course Outcome:** CO3

## Aim

Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant. (ii) To check whether a number is positive, negative or zero.

## Concepts Used

- Fall-through `case` labels for multiple matches
- `tolower()` from `ctype.h`
- Using a relational expression result (0/1) inside switch

## Program File

`switch_programs.c`

## How to Compile and Run

```bash
gcc switch_programs.c -o switch_programs
./switch_programs
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `switch_programs.exe` instead.

### Sample Input

```
E
-7
```

### Output (terminal session)

```
Enter an alphabet: E
'E' is a Vowel.

Enter a number: -7
-7 is Negative.
```
