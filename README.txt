ASSIGNMENT CONTROL - C++ SOLUTIONS

This folder contains 12 separate beginner-friendly C++ programs, one for each
assignment in the supplied PDF.

FILES
01 Complex Number Comparison
02 Student Grading System
03 Calculator with Conditional Operator
04 Advanced Leap Year Checker
05 Character Classification
06 Quadratic Equation Solver
07 Date Validator and Day Counter
08 Multi-Level Discount System
09 Palindrome Number Checker
10 Banking System with Menu
11 Number Pyramid
12 Sum and Product of Digits

HOW TO COMPILE
With g++:
    g++ 01_complex_number_comparison.cpp -o program
    ./program

On Windows, run:
    g++ 01_complex_number_comparison.cpp -o program.exe
    program.exe

NOTES / ASSUMPTIONS
- Assignment 2 does not state grade cut-offs or the pass mark. This solution
  assumes 40 is the pass mark for each subject and uses:
  A = 80-100, B = 70-79, C = 60-69, D = 40-59, F = below 40.
  More than one failed subject results in "Repeat Year".
- Assignment 8 has a shared boundary at Rs 500. Exactly Rs 500 is treated
  as part of the Rs 100-500 range (10% discount).
- Assignment 7 uses the Gregorian calendar and Zeller's congruence to find
  the weekday.
- Assignment 3 accepts integer operands for the remainder (%) operation.
- Each .cpp file has its own main() function, so compile and run one file
  at a time, not all files together.
