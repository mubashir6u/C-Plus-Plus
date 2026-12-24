# Chapter 04 — Arrays

45 programs on arrays in C++: one-dimensional arrays (input/output, sum,
average, largest/smallest, searching, sorting, inserting, deleting,
rotating and merging), two-dimensional arrays and matrices (addition,
subtraction, multiplication, transpose, diagonal/row/column sums,
symmetric, identity and sparse matrix checks), and character arrays /
strings (length, reverse, palindrome, vowels, word count, case conversion
and comparison).

Every program contains the problem statement, the concept used, and a
sample input/output taken from an actual run. All programs compile with
`g++ -std=c++17`.

| # | Program | Concept |
|---|---|---|
| 1 | [Read and display array elements](001_input_output_array.cpp) | 1D array declaration, input and output with loop |
| 2 | [Find sum of all array elements](002_sum_of_elements.cpp) | Accumulator variable with loop |
| 3 | [Find average of array elements](003_average_of_elements.cpp) | Sum divided by count, double result |
| 4 | [Find largest element in an array](004_largest_element.cpp) | Comparison inside loop |
| 5 | [Find smallest element in an array](005_smallest_element.cpp) | Comparison inside loop |
| 6 | [Find second largest element in an array](006_second_largest_element.cpp) | Tracking largest and second largest together |
| 7 | [Count even and odd elements in an array](007_count_even_odd.cpp) | Modulus check with counters |
| 8 | [Count positive, negative and zero elements](008_count_positive_negative_zero.cpp) | Multiple counters with if-else chain |
| 9 | [Search an element using linear search](009_linear_search.cpp) | Sequential searching with flag variable |
| 10 | [Search an element using binary search](010_binary_search.cpp) | Binary search on a sorted array |
| 11 | [Find frequency of a given element](011_frequency_of_element.cpp) | Counting occurrences in loop |
| 12 | [Reverse the elements of an array](012_reverse_array.cpp) | Swapping from both ends |
| 13 | [Copy one array into another array](013_copy_array.cpp) | Element-by-element copying |
| 14 | [Merge two arrays into a third array](014_merge_two_arrays.cpp) | Combining arrays with an index counter |
| 15 | [Sort array in ascending order (bubble sort)](015_bubble_sort_ascending.cpp) | Bubble sort with adjacent swapping |
| 16 | [Sort array using selection sort](016_selection_sort.cpp) | Selection sort: find minimum and swap |
| 17 | [Sort array using insertion sort](017_insertion_sort.cpp) | Insertion sort: shift and insert |
| 18 | [Sort array in descending order](018_sort_descending.cpp) | Bubble sort with reversed comparison |
| 19 | [Remove duplicate elements from an array](019_remove_duplicates.cpp) | Nested loop duplicate check, first occurrence kept |
| 20 | [Rotate array to the left by k positions](020_rotate_array_left.cpp) | Rotation using a temporary array |
| 21 | [Rotate array to the right by k positions](021_rotate_array_right.cpp) | Rotation using a temporary array |
| 22 | [Insert an element at a given position](022_insert_element.cpp) | Shifting elements to the right |
| 23 | [Delete an element from a given position](023_delete_element.cpp) | Shifting elements to the left |
| 24 | [Add two arrays element by element](024_elementwise_sum_two_arrays.cpp) | Parallel arrays with same index |
| 25 | [Check whether an array is sorted in ascending order](025_check_sorted_array.cpp) | Adjacent element comparison with flag |
| 26 | [Move all zeros to the end of an array](026_move_zeros_to_end.cpp) | Two-index technique keeping order |
| 27 | [Analyze student marks: total, average, highest, lowest](027_student_marks_analysis.cpp) | Practical array application with marks |
| 28 | [Read and display a matrix](028_matrix_input_output.cpp) | 2D array with nested loops |
| 29 | [Add two matrices](029_matrix_addition.cpp) | 2D array element-wise addition |
| 30 | [Subtract two matrices](030_matrix_subtraction.cpp) | 2D array element-wise subtraction |
| 31 | [Multiply two matrices](031_matrix_multiplication.cpp) | Triple nested loop matrix multiplication |
| 32 | [Find transpose of a matrix](032_matrix_transpose.cpp) | Swapping rows and columns |
| 33 | [Sum of main and secondary diagonal elements](033_matrix_diagonal_sum.cpp) | Diagonal index conditions i==j and i+j==n-1 |
| 34 | [Find sum of each row of a matrix](034_matrix_row_sums.cpp) | Row-wise accumulation in nested loops |
| 35 | [Find sum of each column of a matrix](035_matrix_column_sums.cpp) | Column-wise accumulation in nested loops |
| 36 | [Check whether a matrix is symmetric](036_symmetric_matrix_check.cpp) | Comparing a[i][j] with a[j][i] |
| 37 | [Check whether a matrix is an identity matrix](037_identity_matrix_check.cpp) | Diagonal 1 and off-diagonal 0 check |
| 38 | [Check whether a matrix is sparse](038_sparse_matrix_check.cpp) | Counting zero elements |
| 39 | [Find maximum element and its position in a matrix](039_max_element_in_matrix.cpp) | Tracking maximum with row/column index |
| 40 | [Find length of a string without library function](040_string_length.cpp) | Character array and null terminator |
| 41 | [Reverse a string using character array](041_reverse_string.cpp) | Printing character array in reverse order |
| 42 | [Check whether a string is a palindrome](042_palindrome_string.cpp) | Comparing characters from both ends |
| 43 | [Count vowels and consonants in a string](043_count_vowels_consonants.cpp) | Character checking in loop |
| 44 | [Count words in a sentence](044_count_words_in_string.cpp) | getline input and space counting |
| 45 | [Convert string to uppercase and compare two strings](045_string_case_and_compare.cpp) | ASCII arithmetic and manual string comparison |

## How to compile and run

```bash
g++ -std=c++17 001_input_output_array.cpp -o program
./program
```
