C++ OBJECTS AND CLASSES — EXERCISES 1–12

Each .cpp file is a separate, complete program. Compile and run one at a time:
    g++ -std=c++17 01_int_class.cpp -o exercise
    ./exercise

On Windows, run:
    g++ -std=c++17 01_int_class.cpp -o exercise.exe
    exercise.exe

Exercise mapping:
1. Int class with zero/value constructors, display and add.
2. Tollbooth tracking cars and cash. P = paying, N = non-paying, Q = finish.
   The textbook asks for Esc; many console input systems do not read Esc with
   cin >> char, so Q is provided as a practical alternative.
3. Time class, display in HH:MM:SS, add two time objects.
4. Employee number and compensation; input and display three employees.
5. Date class; input and display MM/DD/YY.
6. Employee class extended with hire date and employee type.
7. Angle class; degrees, decimal minutes, direction; display angle.
8. Static object count gives each serial object a sequential number.
9. Fraction class and repeated addition of two fractions.
10. Ship class with automatic serial number and latitude/longitude.
11. Fraction calculator with +, -, *, / and reduction to lowest terms.
12. Multiplication table for fractions between 0 and 1 with chosen denominator.

Notes:
- Exercise 4 references an earlier textbook exercise not shown in the image; this
  solution uses employee number and compensation as described in Exercise 6.
- Exercise 6's enum includes common employee types. If your Chapter 4 Exercise 6
  specifies a different list, adjust the enum and switch.
- These programs are standalone teaching solutions and use modern C++ features.
