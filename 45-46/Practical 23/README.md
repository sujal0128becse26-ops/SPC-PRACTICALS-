# Practical 23

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 45–46
**Course Outcome:** CO5

## Aim

Practice while an array of integers is given, find all duplicates in the array.

## Concepts Used

- Nested loops to compare elements
- A `visited` flag array so each duplicate is reported once
- Counting occurrences

## Program File

`find_duplicates.c`

## How to Compile and Run

```bash
gcc find_duplicates.c -o find_duplicates
./find_duplicates
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `find_duplicates.exe` instead.

### Sample Input

```
10
4 7 2 4 9 7 1 4 3 2
```

### Output (terminal session)

```
Enter number of elements: 10
Enter 10 elements: 4 7 2 4 9 7 1 4 3 2
Duplicate elements:
4 appears 3 times
7 appears 2 times
2 appears 2 times
```
