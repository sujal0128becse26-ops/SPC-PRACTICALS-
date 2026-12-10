# Practical 4

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 7–8
**Course Outcome:** CO1

## Aim

Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.

## Concepts Used

- `scanf()` for input, `printf()` for formatted output
- Reading a full name with spaces using `%[^\n]`
- Format specifiers and field width (`%-15s`, `%6.2f`)

## Program File

`student_details.c`

## How to Compile and Run

```bash
gcc student_details.c -o student_details
./student_details
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `student_details.exe` instead.

### Sample Input

```
Sujal Sharma
18
85 90 78
```

### Output (terminal session)

```
Enter name: Sujal Sharma
Enter age: 18
Enter marks in 3 subjects: 85 90 78

========== STUDENT DETAILS ==========
Name        : Sujal Sharma
Age         : 18
Subject 1   :  85.00
Subject 2   :  90.00
Subject 3   :  78.00
-------------------------------------
Total       : 253.00
Average     :  84.33
=====================================
```
