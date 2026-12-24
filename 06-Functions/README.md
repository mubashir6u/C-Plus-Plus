# Chapter 06 — Functions

35 programs on functions in C++: user-defined functions, parameters and
return values, pass by value and pass by reference, function overloading,
default arguments, inline functions and recursion. Arrays and strings are
also passed to functions, and the chapter ends with a menu program built
from separate functions.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Add two numbers using a function](001_add_two_numbers_function.cpp) | User-defined function with parameters and return value |
| 2 | [Find square and cube using functions](002_square_and_cube_functions.cpp) | Two functions returning values |
| 3 | [Find factorial using a function](003_factorial_function.cpp) | Function with loop inside |
| 4 | [Find factorial using recursion](004_factorial_recursive.cpp) | Recursive function with base case |
| 5 | [Print Fibonacci series using recursion](005_fibonacci_recursive.cpp) | Recursive function called in a loop |
| 6 | [Calculate power using recursion](006_power_recursive.cpp) | Recursive multiplication |
| 7 | [Check prime number using a function](007_prime_check_function.cpp) | Function returning bool |
| 8 | [Check even or odd using a function](008_even_odd_function.cpp) | bool function with modulus |
| 9 | [Find largest of three numbers using a function](009_largest_of_three_function.cpp) | Function with three parameters |
| 10 | [Swap two numbers using pass by reference](010_swap_pass_by_reference.cpp) | Reference parameters modify original variables |
| 11 | [Pass by value vs pass by reference](011_pass_by_value_vs_reference.cpp) | Comparing value and reference parameters |
| 12 | [Find sum of array elements using a function](012_sum_of_array_function.cpp) | Array as function parameter |
| 13 | [Find average of marks using a function](013_average_function.cpp) | Function returning double |
| 14 | [Find grade using a function](014_grade_function.cpp) | Function returning char |
| 15 | [Area of circle, rectangle and triangle using overloading](015_area_function_overloading.cpp) | Function overloading with different parameters |
| 16 | [Add integers and doubles using overloading](016_add_function_overloading.cpp) | Overloading by parameter type and count |
| 17 | [Simple interest using default arguments](017_default_arguments.cpp) | Default parameter values |
| 18 | [Cube of a number using inline function](018_inline_function.cpp) | inline keyword for small functions |
| 19 | [Find GCD using recursion](019_gcd_recursive.cpp) | Euclid algorithm with recursion |
| 20 | [Sum of digits using recursion](020_sum_of_digits_recursive.cpp) | Recursive digit extraction |
| 21 | [Reverse a number using a function](021_reverse_number_function.cpp) | Function returning reversed number |
| 22 | [Check palindrome using a function](022_palindrome_function.cpp) | Reusing reverse logic inside a function |
| 23 | [Count vowels in a string using a function](023_count_vowels_function.cpp) | String as function parameter |
| 24 | [Calculator using separate functions](024_calculator_functions.cpp) | One function per operation |
| 25 | [Temperature conversion using functions](025_temperature_conversion_functions.cpp) | Two conversion functions |
| 26 | [Simple interest using a function](026_simple_interest_function.cpp) | Function with three parameters |
| 27 | [Check Armstrong number using a function](027_armstrong_function.cpp) | bool function with digit loop |
| 28 | [Print star pattern using a function](028_print_pattern_function.cpp) | void function with parameter |
| 29 | [Print multiplication table using a function](029_multiplication_table_function.cpp) | void function printing a table |
| 30 | [Convert decimal to binary using a function](030_decimal_to_binary_function.cpp) | Function building result digit by digit |
| 31 | [Sum of first n numbers using recursion](031_sum_recursive.cpp) | Recursive addition |
| 32 | [Count digits using recursion](032_count_digits_recursive.cpp) | Recursive counting |
| 33 | [Print leap years in a range using a function](033_leap_year_function.cpp) | Reusing a bool function in a loop |
| 34 | [Search an element in array using a function](034_linear_search_function.cpp) | Array parameter and index return |
| 35 | [Menu program using functions](035_menu_program_with_functions.cpp) | Combining functions with switch menu |

## How to compile and run

```bash
g++ -std=c++17 001_add_two_numbers_function.cpp -o program
./program
```
