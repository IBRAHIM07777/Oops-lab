LAB ASSIGNMENTS: FUNCTIONS IN C++ — SOLUTIONS

This ZIP contains 23 separate C++ source files based on the supplied
2-page IUST OOP with C++ lab assignment PDF.

LAB 1 — BASIC FUNCTION CONCEPTS
- Border printing, prime range, nCr/factorial, function calculator,
  number-function challenge.

LAB 2 — CALL BY VALUE
- Change local copy, power, GCD/LCM, swap by value, Collatz steps.

LAB 3 — CALL BY REFERENCE
- Swap, circle measures, sort three values, deposit/withdraw,
  count vowels, normalize time.

LAB 4 — CALL BY POINTER
- Address and pointer swap, safe division, pointer arithmetic arrays,
  array statistics with nullptr, reverse string with two pointers.

LAB 5 — STUDENT RESULT PROCESSOR
- Menu-driven marks processor using pointer, value and reference functions.
- Bonus demonstration for call by value, reference and pointer.

COMPILE ONE FILE AT A TIME
    g++ -std=c++17 -Wall Lab1_Q1_print_border.cpp -o program
    ./program

Windows:
    g++ -std=c++17 -Wall Lab1_Q1_print_border.cpp -o program.exe
    program.exe

IMPORTANT NOTES
- Every source file has its own main() function. Do not compile all files
  together in one command.
- Lab 1 Q3 limits n to 20 so factorial calculations fit in long long.
- Lab 3 Q6 normalizes non-negative hours, minutes and seconds.
- Lab 4 Q3 uses pointer arithmetic for array access as requested.
- Lab 5 follows the grade boundaries in the PDF:
  A >= 85, B >= 70, C >= 55, D >= 40, otherwise F.
- In Lab 5, grace marks are applied to students below 50 and capped at 100.
- Lab 5 sample data 78, 92, 45, 66, 88 gives average 73.8; after adding
  5 grace marks to 45, the average becomes 74.8.
