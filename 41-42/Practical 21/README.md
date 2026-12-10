# Practical 21

**Course:** Structured Programming Concepts (26CSE0105)
**Lab Session (Lect. No.):** 41–42
**Course Outcome:** CO4

## Aim

Experiment with auto, static, register, and extern variables.

## Concepts Used

- `auto` – default for local variables, created/destroyed on each call
- `static` – keeps its value between function calls
- `register` – hint to store in CPU register (address cannot be taken)
- `extern` – declares a global variable defined elsewhere

## Program File

`storage_classes.c`

## How to Compile and Run

```bash
gcc storage_classes.c -o storage_classes
./storage_classes
```

On Windows (MinGW / Code::Blocks / Dev-C++), run `storage_classes.exe` instead.

### Output (terminal session)

```
--- auto vs static (function called 3 times) ---
auto = 1, static = 1
auto = 1, static = 2
auto = 1, static = 3

--- register ---
Sum 1..100 using register loop variable = 5050

--- extern ---
sharedValue (extern) = 100
After modifying      = 150
```
