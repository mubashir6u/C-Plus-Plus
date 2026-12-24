# Chapter 02 — If-Else and Switch Statement

45 programs on decision making in C++: `if`, `if-else`, `if-else if` ladders,
nested if-else, logical operators (`&&`, `||`) and the `switch` statement
with `case`, `break`, fall-through cases and `default`. Programs 001–030 use
if-else; programs 031–045 use switch.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Check whether a number is even or odd](001_even_or_odd.cpp) | if-else with modulus operator |
| 2 | [Check whether a number is positive, negative or zero](002_positive_negative_zero.cpp) | if-else if-else ladder |
| 3 | [Find the largest of two numbers](003_largest_of_two_numbers.cpp) | if-else comparison |
| 4 | [Find the largest of three numbers](004_largest_of_three_numbers.cpp) | Logical AND operator with if-else |
| 5 | [Check whether a year is a leap year](005_leap_year.cpp) | Compound condition with && and || |
| 6 | [Calculate grade from percentage](006_grade_calculator.cpp) | if-else if ladder with ranges |
| 7 | [Check whether a character is a vowel or consonant](007_vowel_or_consonant.cpp) | Logical OR operator with if-else |
| 8 | [Check eligibility to vote](008_voting_eligibility.cpp) | Simple if-else condition |
| 9 | [Check eligibility for a driving license](009_driving_license_eligibility.cpp) | Nested if-else |
| 10 | [Check whether three sides form a valid triangle](010_triangle_validity.cpp) | Triangle inequality with && operator |
| 11 | [Check the type of a triangle](011_triangle_type.cpp) | if-else if ladder with equality checks |
| 12 | [Find the nature and roots of a quadratic equation](012_quadratic_roots.cpp) | Discriminant check with if-else and sqrt() |
| 13 | [Calculate electricity bill using unit slabs](013_electricity_bill.cpp) | Slab-wise billing with if-else if ladder |
| 14 | [Calculate income tax using salary slabs](014_income_tax_calculator.cpp) | Tax slabs with if-else if ladder |
| 15 | [Calculate BMI and its health category](015_bmi_category.cpp) | Range checks with if-else if ladder |
| 16 | [Check whether a character is a digit, alphabet or special symbol](016_character_type.cpp) | Character range checks with if-else |
| 17 | [Check whether an alphabet is uppercase or lowercase](017_uppercase_or_lowercase.cpp) | Character ranges and case conversion |
| 18 | [Calculate profit or loss on an item](018_profit_or_loss.cpp) | Comparison with percentage calculation |
| 19 | [Calculate discount based on purchase amount](019_discount_calculator.cpp) | Discount slabs with if-else if ladder |
| 20 | [Find the age group of a person](020_age_group.cpp) | Range checks with if-else if ladder |
| 21 | [Check pass/fail and division from percentage](021_pass_fail_division.cpp) | Nested conditions with if-else if ladder |
| 22 | [Check whether a number is divisible by 5 and 11](022_divisible_by_5_and_11.cpp) | Logical AND with modulus operator |
| 23 | [Check whether a character is an alphabet](023_alphabet_check.cpp) | Character range check with || operator |
| 24 | [Print day name from day number using if-else](024_weekday_name_if_else.cpp) | if-else if ladder on integer values |
| 25 | [Print number of days in a month using if-else](025_days_in_month_if_else.cpp) | Logical OR grouping in if-else |
| 26 | [Simple calculator using if-else](026_calculator_if_else.cpp) | Operator selection with if-else if ladder |
| 27 | [Check ATM cash withdrawal against balance](027_atm_withdrawal_check.cpp) | Nested if-else with multiple checks |
| 28 | [Check loan eligibility from age and salary](028_loan_eligibility.cpp) | Multiple conditions with && operator |
| 29 | [Categorize weather from temperature](029_temperature_category.cpp) | Range checks with if-else if ladder |
| 30 | [Check merit scholarship eligibility](030_scholarship_eligibility.cpp) | Combined percentage and attendance conditions |
| 31 | [Print day name from day number using switch](031_weekday_name_switch.cpp) | switch-case with break and default |
| 32 | [Print month name from month number using switch](032_month_name_switch.cpp) | switch-case with 12 cases |
| 33 | [Simple calculator using switch](033_calculator_switch.cpp) | switch on operator character |
| 34 | [Check vowel or consonant using switch](034_vowel_check_switch.cpp) | Fall-through cases in switch |
| 35 | [Print remarks for a grade using switch](035_grade_remarks_switch.cpp) | switch on character grade |
| 36 | [Menu-driven area calculator using switch](036_area_menu_switch.cpp) | Menu choice with switch-case |
| 37 | [Traffic light signal meaning using switch](037_traffic_light_switch.cpp) | switch on character with fall-through |
| 38 | [Find season from month number using switch](038_season_by_month_switch.cpp) | Fall-through grouping of cases |
| 39 | [Print number of days in a month using switch](039_days_in_month_switch.cpp) | Fall-through grouping of cases |
| 40 | [Simple banking menu (single operation) using switch](040_banking_menu_switch.cpp) | Menu-driven program with switch-case |
| 41 | [Unit conversion menu using switch](041_unit_conversion_menu_switch.cpp) | Menu-driven conversion with switch-case |
| 42 | [Menu-driven perimeter calculator using switch](042_perimeter_menu_switch.cpp) | Menu choice with switch-case |
| 43 | [Show subject details from subject code using switch](043_subject_choice_switch.cpp) | switch-case lookup table |
| 44 | [Show vehicle category from vehicle code using switch](044_vehicle_type_switch.cpp) | switch-case lookup with toll fee |
| 45 | [Print feedback message from star rating using switch](045_rating_feedback_switch.cpp) | switch-case on rating value |

## How to compile and run

```bash
g++ -std=c++17 001_even_or_odd.cpp -o program
./program
```
