# Chapter 07 — Pointers

25 programs on pointers in C++: pointer basics and dereferencing, pointer
arithmetic, pointers with arrays and strings, passing pointers to functions,
functions returning pointers, dynamic memory with `new`/`delete`, pointers
to structures, double pointers, const pointers, void pointers and function
pointers. No program prints a raw memory address, so every sample output is
the same on every run.

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Store and read a value through a pointer](001_pointer_basics.cpp) | Pointer declaration, address-of (&) and dereference (*) operators |
| 2 | [Change a variable's value through a pointer](002_change_value_through_pointer.cpp) | Writing through a dereferenced pointer |
| 3 | [Pointers to int, float and char variables](003_pointers_of_different_types.cpp) | Pointer type must match the variable type |
| 4 | [Swap two numbers using pointers](004_swap_using_pointers.cpp) | Pass by pointer to a function |
| 5 | [Move a pointer through an array](005_pointer_arithmetic.cpp) | Pointer arithmetic with ++ and -- |
| 6 | [Print array elements using pointer notation](006_print_array_using_pointer.cpp) | *(arr + i) is the same as arr[i] |
| 7 | [Find sum and average of an array using a pointer](007_sum_of_array_using_pointer.cpp) | Traversing an array with a moving pointer |
| 8 | [Find largest element of an array using a pointer](008_largest_element_using_pointer.cpp) | Comparing values through a pointer |
| 9 | [Reverse an array using two pointers](009_reverse_array_using_pointers.cpp) | Start and end pointers moving towards each other |
| 10 | [Copy one array into another using pointers](010_copy_array_using_pointers.cpp) | Reading with one pointer, writing with another |
| 11 | [Find length of a string using a pointer](011_string_length_using_pointer.cpp) | Walking a char pointer until the null character |
| 12 | [Count vowels in a string using a pointer](012_count_vowels_using_pointer.cpp) | Checking each character through a pointer |
| 13 | [Increase salary inside a function using a pointer](013_modify_value_in_function.cpp) | Function changes caller's variable through pointer |
| 14 | [Function that returns pointer to the larger number](014_function_returning_pointer.cpp) | Returning an address from a function |
| 15 | [Create a variable dynamically with new and delete](015_dynamic_variable.cpp) | Dynamic memory allocation for a single value |
| 16 | [Sum and average of a dynamic array](016_dynamic_array_sum_average.cpp) | new[] and delete[] with run-time size |
| 17 | [Largest and smallest in a dynamic array](017_dynamic_array_largest_smallest.cpp) | Scanning heap-allocated array with pointers |
| 18 | [Sort a dynamic array in ascending order](018_sort_dynamic_array.cpp) | Bubble sort swapping through pointer notation |
| 19 | [Search an element in a dynamic array](019_search_in_dynamic_array.cpp) | Linear search returning position through pointer difference |
| 20 | [Access structure members through a pointer](020_pointer_to_structure.cpp) | Arrow operator (->) with pointer to struct |
| 21 | [Create a structure dynamically with new](021_dynamic_structure.cpp) | Pointer to heap-allocated struct and delete |
| 22 | [Change a value through a double pointer](022_double_pointer.cpp) | Pointer to pointer (**) |
| 23 | [Pointer to const and const pointer](023_const_pointer.cpp) | const protects the value or the pointer itself |
| 24 | [Store different types in a void pointer](024_void_pointer.cpp) | void* with static_cast before dereferencing |
| 25 | [Calculator using a function pointer](025_function_pointer_calculator.cpp) | Pointer to function selected by user choice |

## How to compile and run

```bash
g++ -std=c++17 001_pointer_basics.cpp -o program
./program
```
