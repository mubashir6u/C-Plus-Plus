# Chapter 01 — Basics, Input/Output and Variables

30 beginner programs covering `cout`/`cin`, variables and data types,
arithmetic operators, type casting, unit conversions and everyday
calculations such as area, interest, salary and percentage.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Print Hello World](001_hello_world.cpp) | cout and program structure |
| 2 | [Print name, city and profession](002_print_personal_details.cpp) | Multiple cout statements and escape sequences |
| 3 | [Add two numbers entered by the user](003_add_two_numbers.cpp) | cin input and variables |
| 4 | [Perform all basic arithmetic operations](004_arithmetic_operations.cpp) | Arithmetic operators + - * / % |
| 5 | [Swap two numbers using a temporary variable](005_swap_using_temp.cpp) | Variable assignment |
| 6 | [Swap two numbers without a temporary variable](006_swap_without_temp.cpp) | Arithmetic swapping trick |
| 7 | [Calculate area and perimeter of a rectangle](007_area_of_rectangle.cpp) | float variables and formulas |
| 8 | [Calculate area and circumference of a circle](008_area_of_circle.cpp) | const variable for pi |
| 9 | [Calculate area of a triangle](009_area_of_triangle.cpp) | Formula with base and height |
| 10 | [Calculate simple interest](010_simple_interest.cpp) | Percentage formula |
| 11 | [Calculate compound interest](011_compound_interest.cpp) | pow() from <cmath> |
| 12 | [Convert Celsius to Fahrenheit](012_celsius_to_fahrenheit.cpp) | Temperature conversion formula |
| 13 | [Convert Fahrenheit to Celsius](013_fahrenheit_to_celsius.cpp) | Temperature conversion formula |
| 14 | [Convert kilometers to miles](014_kilometers_to_miles.cpp) | Unit conversion |
| 15 | [Convert centimeters to meters and kilometers](015_centimeters_conversion.cpp) | Unit conversion with division |
| 16 | [Average and percentage of five subjects](016_average_and_percentage.cpp) | Multiple inputs and percentage |
| 17 | [Calculate gross salary with allowances](017_gross_salary.cpp) | Percentage-based allowances |
| 18 | [Calculate a bill after discount and tax](018_bill_with_discount_and_tax.cpp) | Sequential percentage calculations |
| 19 | [Find square and cube of a number](019_square_and_cube.cpp) | Multiplication and pow() |
| 20 | [Find square root and power of numbers](020_square_root_and_power.cpp) | sqrt() and pow() from <cmath> |
| 21 | [Find ASCII value of a character](021_ascii_value.cpp) | char to int conversion |
| 22 | [Find character from ASCII code](022_character_from_ascii.cpp) | int to char conversion |
| 23 | [Display size of all basic data types](023_size_of_data_types.cpp) | sizeof operator |
| 24 | [Integer division vs floating-point division](024_type_casting_division.cpp) | Explicit type casting |
| 25 | [Find quotient and remainder](025_quotient_and_remainder.cpp) | Division and modulus operators |
| 26 | [Extract the last digit of a number](026_last_digit_of_number.cpp) | Modulus operator |
| 27 | [Sum of digits of a three-digit number](027_sum_of_digits_three_digit.cpp) | Modulus and division without loops |
| 28 | [Reverse a three-digit number](028_reverse_three_digit_number.cpp) | Digit extraction and recombination |
| 29 | [Convert days into years, weeks and days](029_days_to_years_weeks_days.cpp) | Integer division and modulus |
| 30 | [Convert seconds into hours, minutes and seconds](030_seconds_to_time.cpp) | Integer division and modulus |

## How to compile and run

```bash
g++ -std=c++17 001_hello_world.cpp -o hello
./hello
```
