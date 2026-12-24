# Chapter 05 — Structures

25 programs on structures in C++: `struct` declaration and the dot operator,
arrays of structures, nested structures, member functions inside a struct,
passing and returning structures from functions, a structure pointer,
`enum`, `union` and `typedef`. Examples use real records — students,
employees, books, bank accounts, cricket players and patients.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Store and display a student record](001_student_record.cpp) | struct declaration and dot operator |
| 2 | [Employee record with gross salary](002_employee_gross_salary.cpp) | struct members used in calculation |
| 3 | [Store and display a book record](003_book_record.cpp) | struct with string and numeric members |
| 4 | [Total value of a product in inventory](004_product_inventory_value.cpp) | struct for inventory data |
| 5 | [Store and display a date](005_date_structure.cpp) | struct for day, month and year |
| 6 | [Add two time values](006_add_two_times.cpp) | struct arithmetic with carry |
| 7 | [Add two distances in feet and inches](007_add_distances.cpp) | struct arithmetic with unit conversion |
| 8 | [Add two complex numbers](008_add_complex_numbers.cpp) | struct for real and imaginary parts |
| 9 | [Distance between two points](009_distance_between_points.cpp) | struct Point with sqrt formula |
| 10 | [Area and perimeter of a rectangle](010_rectangle_structure.cpp) | member function inside struct |
| 11 | [Find student with highest marks](011_highest_marks_student.cpp) | array of structures |
| 12 | [Sort students by marks in descending order](012_sort_students_by_marks.cpp) | sorting an array of structures |
| 13 | [Search an employee by ID](013_search_employee_by_id.cpp) | linear search in array of structures |
| 14 | [Student record with nested address structure](014_nested_structure_address.cpp) | nested structure |
| 15 | [Bank account with deposit and withdrawal](015_bank_account_structure.cpp) | member functions in struct |
| 16 | [Issue and return a library book](016_library_book_issue.cpp) | struct with status flag and member functions |
| 17 | [Car record accessed through a structure pointer](017_car_structure_pointer.cpp) | pointer to struct and arrow operator |
| 18 | [Find the highest rated movie](018_highest_rated_movie.cpp) | array of structures with float comparison |
| 19 | [Cricket player batting average and strike rate](019_cricket_player_stats.cpp) | struct with calculated statistics |
| 20 | [Patient record with BMI calculation](020_patient_record_bmi.cpp) | struct with health calculation |
| 21 | [Print day name using enum](021_enum_days_of_week.cpp) | enum with switch statement |
| 22 | [Traffic light action using enum](022_enum_traffic_light.cpp) | enum values in if-else |
| 23 | [Demonstrate union shared memory](023_union_demo.cpp) | union members share same memory |
| 24 | [Use typedef to create a structure alias](024_typedef_structure.cpp) | typedef with struct |
| 25 | [Pass structures to a function and return a structure](025_pass_and_return_structure.cpp) | struct as function parameter and return type |

## How to compile and run

```bash
g++ -std=c++17 001_student_record.cpp -o program
./program
```
