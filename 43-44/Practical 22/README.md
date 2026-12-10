# Practical 22

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 43–44
**Course Outcome:** CO5

## Aim

Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.

## Concepts Used

- One-dimensional arrays and traversal
- Finding max/min in an array
- Two-dimensional arrays and nested loops for matrix addition

## Program File

`array_marks_matrix_add.c`

## How to Compile and Run

```bash
gcc array_marks_matrix_add.c -o array_marks_matrix_add
./array_marks_matrix_add
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `array_marks_matrix_add.exe` instead.

### Sample Input

```
5
78 92 65 88 70
2 2
1 2
3 4
5 6
7 8
```

### Output (terminal session)

```
Enter number of students: 5
Enter marks of 5 students: 78 92 65 88 70
Total = 393.00
Average = 78.60
Highest = 92.00
Lowest = 65.00

Enter rows and columns of matrices: 2 2
Enter elements of matrix A:
1 2
3 4
Enter elements of matrix B:
5 6
7 8
Sum matrix (A + B):
    6    8
   10   12
```
