# Chapter 01 — Basics, Input/Output and Variables

50 beginner programs covering `cout`/`cin`, variables and data types,
arithmetic, relational, logical, bitwise and assignment operators,
type casting and promotion, output formatting with `<iomanip>`,
unit conversions and everyday calculations such as area, interest,
salary and percentage.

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
| 31 | [Compare two numbers with relational operators](031_relational_operators.cpp) | Relational operators == != < > <= >= |
| 32 | [Combine conditions with logical operators](032_logical_operators.cpp) | Logical operators && || ! |
| 33 | [Pre and post increment and decrement](033_increment_decrement.cpp) | Increment/decrement operators ++ -- |
| 34 | [Update a value with compound assignment operators](034_compound_assignment.cpp) | Compound assignment += -= *= /= %= |
| 35 | [Bitwise AND, OR, XOR, NOT and shift operators](035_bitwise_operators.cpp) | Bitwise operators & | ^ ~ << >> |
| 36 | [Find the largest of three numbers using ternary operator](036_largest_using_ternary.cpp) | Ternary (conditional) operator ? : |
| 37 | [Check even or odd using ternary operator](037_even_odd_using_ternary.cpp) | Ternary operator returning a string |
| 38 | [See how operator precedence changes results](038_operator_precedence.cpp) | Operator precedence and parentheses |
| 39 | [Find size of expressions using sizeof](039_sizeof_expressions.cpp) | sizeof operator with expressions |
| 40 | [Use the comma operator in an expression](040_comma_operator.cpp) | Comma operator , |
| 41 | [Assignment itself produces a value](041_assignment_as_value.cpp) | Assignment operator as an expression |
| 42 | [Assign one value to many variables at once](042_chained_assignment.cpp) | Chained assignment |
| 43 | [Control decimal places with setprecision](043_setprecision_formatting.cpp) | iomanip setprecision |
| 44 | [Print a neat table using setw](044_setw_table_formatting.cpp) | iomanip setw, left and right alignment |
| 45 | [Print a bill with fixed two-decimal prices](045_fixed_notation_bill.cpp) | fixed and setprecision for money |
| 46 | [Use escape sequences in output](046_escape_sequences.cpp) | Escape sequences \n \t \" \\ \' |
| 47 | [Print true and false instead of 1 and 0](047_boolalpha_output.cpp) | boolalpha manipulator |
| 48 | [Find next and previous character](048_character_arithmetic.cpp) | Character arithmetic with ASCII codes |
| 49 | [See type promotion in mixed expressions](049_mixed_type_promotion.cpp) | Implicit type promotion |
| 50 | [Use constants and different kinds of literals](050_constants_and_literals.cpp) | const, constexpr and literal suffixes/bases |

## How to compile and run

```bash
g++ -std=c++17 001_hello_world.cpp -o hello
./hello
```
