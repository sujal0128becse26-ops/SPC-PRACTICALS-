# Practical 16

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 31–32
**Course Outcome:** CO3

## Aim

Write a program to print the following patterns: (a) right-angled star triangle  (b) right-aligned (mirrored) star triangle — 6 rows each.

## Concepts Used

- Nested `for` loops (outer = rows, inner = columns)
- Printing leading spaces for right alignment

## Program File

`star_patterns.c`

## How to Compile and Run

```bash
gcc star_patterns.c -o star_patterns
./star_patterns
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `star_patterns.exe` instead.

### Output (terminal session)

```
a)
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 

b)
          * 
        * * 
      * * * 
    * * * * 
  * * * * * 
* * * * * *
```
