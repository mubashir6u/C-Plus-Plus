# Chapter 03 — Loops

50 programs on repetition in C++: `for`, `while` and `do-while` loops,
nested loops, `break` and `continue`. Topics include number series, digit
operations, prime/Fibonacci/GCD/LCM problems, star and number patterns,
and small interactive programs such as a menu calculator and a guessing
game.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Print numbers from 1 to n](001_print_1_to_n.cpp) | for loop |
| 2 | [Print numbers from n down to 1](002_print_n_to_1.cpp) | while loop with decrement |
| 3 | [Print even numbers from 1 to n](003_even_numbers_up_to_n.cpp) | for loop with if condition |
| 4 | [Print odd numbers from 1 to n](004_odd_numbers_up_to_n.cpp) | for loop stepping by 2 |
| 5 | [Find sum of first n natural numbers](005_sum_of_first_n_numbers.cpp) | Accumulator variable in for loop |
| 6 | [Find sum of even numbers from 1 to n](006_sum_of_even_numbers.cpp) | for loop with condition and accumulator |
| 7 | [Find sum of odd numbers from 1 to n](007_sum_of_odd_numbers.cpp) | for loop with condition and accumulator |
| 8 | [Print multiplication table of a number](008_multiplication_table.cpp) | for loop from 1 to 10 |
| 9 | [Find factorial of a number](009_factorial.cpp) | Product accumulator in loop |
| 10 | [Calculate power of a number using loop](010_power_of_number.cpp) | Repeated multiplication |
| 11 | [Count digits in a number](011_count_digits.cpp) | while loop dividing by 10 |
| 12 | [Find sum of digits of a number](012_sum_of_digits.cpp) | Modulus and division in while loop |
| 13 | [Reverse a number](013_reverse_number.cpp) | Building reversed number digit by digit |
| 14 | [Check whether a number is palindrome](014_palindrome_number.cpp) | Reverse and compare |
| 15 | [Check whether a number is Armstrong](015_armstrong_number.cpp) | Sum of cubes of digits |
| 16 | [Check whether a number is prime](016_prime_number_check.cpp) | Loop up to n/2 with flag |
| 17 | [Print prime numbers between two numbers](017_prime_numbers_in_range.cpp) | Nested loops |
| 18 | [Print Fibonacci series up to n terms](018_fibonacci_series.cpp) | Two previous terms in loop |
| 19 | [Find GCD (HCF) of two numbers](019_gcd_of_two_numbers.cpp) | Euclidean algorithm with while loop |
| 20 | [Find LCM of two numbers](020_lcm_of_two_numbers.cpp) | Loop searching for common multiple |
| 21 | [Print all factors of a number](021_factors_of_number.cpp) | Loop checking divisibility |
| 22 | [Check whether a number is perfect](022_perfect_number.cpp) | Sum of proper divisors |
| 23 | [Check whether a number is strong](023_strong_number.cpp) | Sum of factorials of digits, nested loops |
| 24 | [Find sum of squares 1^2 + 2^2 + ... + n^2](024_sum_of_squares_series.cpp) | Series sum in for loop |
| 25 | [Find sum of cubes 1^3 + 2^3 + ... + n^3](025_sum_of_cubes_series.cpp) | Series sum in for loop |
| 26 | [Find sum of harmonic series 1 + 1/2 + ... + 1/n](026_harmonic_series_sum.cpp) | Floating-point series sum |
| 27 | [Find average of n numbers entered by user](027_average_of_n_numbers.cpp) | Reading inputs inside loop |
| 28 | [Find largest and smallest of n numbers](028_largest_smallest_of_n.cpp) | Tracking max/min inside loop, no array |
| 29 | [Count positive, negative and zero numbers](029_count_positive_negative_zero.cpp) | Counters inside loop |
| 30 | [Print right triangle star pattern](030_star_right_triangle.cpp) | Nested loops |
| 31 | [Print inverted triangle star pattern](031_inverted_star_triangle.cpp) | Nested loops with decreasing inner loop |
| 32 | [Print pyramid star pattern](032_star_pyramid.cpp) | Nested loops with spaces |
| 33 | [Print diamond star pattern](033_star_diamond.cpp) | Pyramid plus inverted pyramid loops |
| 34 | [Print square star pattern](034_star_square.cpp) | Nested loops, fixed inner count |
| 35 | [Print hollow square star pattern](035_hollow_square.cpp) | Nested loops with border condition |
| 36 | [Print number triangle pattern](036_number_triangle.cpp) | Nested loops printing column number |
| 37 | [Print Floyd's triangle](037_floyd_triangle.cpp) | Running counter in nested loops |
| 38 | [Print Pascal's triangle](038_pascal_triangle.cpp) | Binomial coefficients in nested loops |
| 39 | [Print alphabet triangle pattern](039_alphabet_triangle.cpp) | char arithmetic in nested loops |
| 40 | [Print multiplication tables from 1 to 10](040_multiplication_tables_grid.cpp) | Nested loops as a grid |
| 41 | [Menu-driven calculator using do-while loop](041_menu_calculator_do_while.cpp) | do-while loop repeating until exit choice |
| 42 | [Number guessing game with limited attempts](042_number_guessing_game.cpp) | for loop with break on correct guess |
| 43 | [Find digital root of a number](043_digital_root.cpp) | Repeated digit sum with nested while loops |
| 44 | [Convert decimal number to binary](044_decimal_to_binary.cpp) | Repeated division by 2, building string |
| 45 | [Convert decimal number to octal](045_decimal_to_octal.cpp) | Repeated division by 8, building string |
| 46 | [Convert binary number to decimal](046_binary_to_decimal.cpp) | Positional weights in while loop |
| 47 | [Find product of digits of a number](047_product_of_digits.cpp) | Product accumulator in while loop |
| 48 | [Find sum of first and last digit](048_first_last_digit_sum.cpp) | Loop to reach first digit |
| 49 | [Print ASCII codes of capital letters](049_ascii_table_letters.cpp) | for loop over char range |
| 50 | [Demonstrate break and continue statements](050_break_and_continue.cpp) | continue skips, break stops the loop |

## How to compile and run

```bash
g++ -std=c++17 001_print_1_to_n.cpp -o program
./program
```
