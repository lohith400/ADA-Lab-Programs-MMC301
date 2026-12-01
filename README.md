# Design and Analysis of Algorithms Lab (MMC301)

B.M.S. College of Engineering, Bengaluru — Department of Computer Applications (MCA, Scheme 2024-26)

C programs for lab experiments 3 to 17, taken from the course Google Classroom.

| Exp | Program | File |
|-----|---------|------|
| 03 | Search using Brute Force (Linear Search) | `Exp03_Linear_Search_Brute_Force.c` |
| 03 | Search using Divide and Conquer (Binary Search) | `Exp03_Binary_Search_Divide_and_Conquer.c` |
| 04 | Time taken to search an element for different n | `Exp04_Linear_Search_Time_Analysis.c` |
| 05 | 0/1 Knapsack using Greedy technique | `Exp05_Knapsack_01_Greedy.c` |
| 06 | 0/1 Knapsack using Dynamic Programming | `Exp06_Knapsack_01_Dynamic_Programming.c` |
| 07 | Binomial coefficient C(n, k) without multiplication | `Exp07_Binomial_Coefficient_DP.c` |
| 08 | Warshall's algorithm (transitive closure) | `Exp08_Warshall_Transitive_Closure.c` |
| 09 | Floyd's algorithm (all-pairs shortest paths) | `Exp09_Floyd_All_Pairs_Shortest_Path.c` |
| 10 | Single source shortest paths — Greedy (Dijkstra) | *not uploaded in Classroom* |
| 11 | Single source shortest paths — Dynamic Programming | *not uploaded in Classroom* |
| 12 | Sorting — Brute Force (Selection Sort) | `Exp12_Selection_Sort_Brute_Force.c` |
| 12 | Sorting — Brute Force (Bubble Sort) | `Exp12_Bubble_Sort_Brute_Force.c` |
| 13 | Sorting — Divide and Conquer (Merge Sort) | `Exp13_Merge_Sort_Divide_and_Conquer.c` |
| 13 | Sorting — Divide and Conquer (Quick Sort) | `Exp13_Quick_Sort_Divide_and_Conquer.c` |
| 14 | Sorting — Decrease and Conquer (Insertion Sort) | `Exp14_Insertion_Sort_Decrease_and_Conquer.c` |
| 14 | Sorting — Input Enhancement (Sort by Counting) | `Exp14_Sort_By_Counting_Input_Enhancement.c` |
| 15 | Time taken to sort for different n | covered by the timing tables in the Exp 12–14 programs |
| 16 | String matching — Brute Force | `Exp16_String_Matching_Brute_Force.c` |
| 17 | String matching — Input Enhancement (Horspool) | `Exp17_Horspool_String_Matching_Input_Enhancement.c` |

## Running

The programs are written for Windows (Turbo C++ / Dev-C++ / MinGW): several use
`<windows.h>` (`Sleep`), `<conio.h>` (`getch`) and `gets`.

```
gcc Exp09_Floyd_All_Pairs_Shortest_Path.c -o floyd
floyd
```

All 16 programs were compiled with MinGW-w64 GCC and test-run before upload.
