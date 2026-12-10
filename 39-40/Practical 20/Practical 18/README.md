# Practical 18

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 35–36
**Course Outcome:** CO3

## Aim

Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.

## Concepts Used

- `break` – exits the loop immediately
- `continue` – skips to the next iteration
- `goto` – jumps to a label (use sparingly)

## Program File

`loop_programs.c`

## How to Compile and Run

```bash
gcc loop_programs.c -o loop_programs
./loop_programs
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `loop_programs.exe` instead.

### Sample Input

```
10
```

### Output (terminal session)

```
(a) First 10 Fibonacci numbers: 0 1 1 2 3 5 8 13 21 34 

(b) Enter N: 10
Sum of even numbers till 10 = 30

(c) break   : printing 1-10 but stop at 6 -> 1 2 3 4 5 
    continue: printing 1-10 skipping multiples of 3 -> 1 2 4 5 7 8 10 
    goto    : counting 1-5 using goto -> 1 2 3 4 5
```
