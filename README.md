# C++ and Competitive Programming

![C++17](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Codeforces](https://img.shields.io/badge/Codeforces-10_problems-1F8ACB?logo=codeforces&logoColor=white)
![CSES](https://img.shields.io/badge/CSES-8_problems-2E7D32)
![LeetCode](https://img.shields.io/badge/LeetCode-6_problems-FFA116?logo=leetcode&logoColor=white)
![Last commit](https://img.shields.io/github/last-commit/AzimImtiaz/.cpp)

I'm **Abdul Azim Imtiaz**, from Electrical and Electronic Engineering (EEE) at CUET. This repository follows my C++ from first programs to data structures and algorithms.

| Part | What it contains |
|---|---|
| [Problem set](#problem-index) | 24 documented C++17 solutions to Codeforces, CSES and LeetCode problems, from beginner to intermediate |
| [Algorithms](#reusable-algorithms) | Four reusable, tested header-only templates |
| [Tests](tests) | Official samples, extra edge cases and a one-command test runner |
| [Fundamentals](Fundamentals) | My early practice programs from January to March 2025, kept as I wrote them |

> **How the problem set was made:** the solutions, algorithm templates and tests were written with AI assistance (Claude) as a study set. They are tested locally, and no online-judge verdicts, ratings or contest results are claimed. The programs in `Fundamentals` are my own early practice.

## Problem index

Every file states the problem in brief, explains the approach, and gives time and space complexity.

### Codeforces

| Rating | Problem | Topics | Solution |
|:---:|---|---|:---:|
| 800 | [71A - Way Too Long Words](https://codeforces.com/problemset/problem/71/A) | Strings, implementation | [C++](Codeforces/800/71A_Way_Too_Long_Words.cpp) |
| 800 | [1352A - Sum of Round Numbers](https://codeforces.com/problemset/problem/1352/A) | Implementation, math | [C++](Codeforces/800/1352A_Sum_of_Round_Numbers.cpp) |
| 900 | [580A - Kefa and First Steps](https://codeforces.com/problemset/problem/580/A) | Arrays, DP | [C++](Codeforces/900/580A_Kefa_and_First_Steps.cpp) |
| 900 | [1374B - Multiply by 2, divide by 6](https://codeforces.com/problemset/problem/1374/B) | Number theory | [C++](Codeforces/900/1374B_Multiply_by_2_Divide_by_6.cpp) |
| 1000 | [1374C - Move Brackets](https://codeforces.com/problemset/problem/1374/C) | Greedy, strings | [C++](Codeforces/1000/1374C_Move_Brackets.cpp) |
| 1000 | [1829D - Gold Rush](https://codeforces.com/problemset/problem/1829/D) | Recursion | [C++](Codeforces/1000/1829D_Gold_Rush.cpp) |
| 1100 | [706B - Interesting drink](https://codeforces.com/problemset/problem/706/B) | Binary search, sorting | [C++](Codeforces/1100/706B_Interesting_Drink.cpp) |
| 1100 | [1829E - The Lakes](https://codeforces.com/problemset/problem/1829/E) | DFS, flood fill | [C++](Codeforces/1100/1829E_The_Lakes.cpp) |
| 1200 | [1520D - Same Differences](https://codeforces.com/problemset/problem/1520/D) | Hashing, counting | [C++](Codeforces/1200/1520D_Same_Differences.cpp) |
| 1200 | [1006C - Three Parts of the Array](https://codeforces.com/problemset/problem/1006/C) | Two pointers | [C++](Codeforces/1200/1006C_Three_Parts_of_the_Array.cpp) |

### CSES Problem Set

| Section | Problem | Topics | Solution |
|---|---|---|:---:|
| Introductory Problems | [1624 - Chessboard and Queens](https://cses.fi/problemset/task/1624) | Backtracking | [C++](CSES/Introductory_Problems/1624_Chessboard_and_Queens.cpp) |
| Sorting and Searching | [1090 - Ferris Wheel](https://cses.fi/problemset/task/1090) | Two pointers, greedy | [C++](CSES/Sorting_and_Searching/1090_Ferris_Wheel.cpp) |
| Sorting and Searching | [1629 - Movie Festival](https://cses.fi/problemset/task/1629) | Greedy, intervals | [C++](CSES/Sorting_and_Searching/1629_Movie_Festival.cpp) |
| Sorting and Searching | [1645 - Nearest Smaller Values](https://cses.fi/problemset/task/1645) | Monotonic stack | [C++](CSES/Sorting_and_Searching/1645_Nearest_Smaller_Values.cpp) |
| Mathematics | [1095 - Exponentiation](https://cses.fi/problemset/task/1095) | Modular arithmetic | [C++](CSES/Mathematics/1095_Exponentiation.cpp) |
| Dynamic Programming | [1634 - Minimizing Coins](https://cses.fi/problemset/task/1634) | Unbounded knapsack | [C++](CSES/Dynamic_Programming/1634_Minimizing_Coins.cpp) |
| Graph Algorithms | [1667 - Message Route](https://cses.fi/problemset/task/1667) | BFS, shortest path | [C++](CSES/Graph_Algorithms/1667_Message_Route.cpp) |
| Tree Algorithms | [1674 - Subordinates](https://cses.fi/problemset/task/1674) | Trees, DFS | [C++](CSES/Tree_Algorithms/1674_Subordinates.cpp) |

### LeetCode

| Difficulty | Problem | Topics | Solution |
|:---:|---|---|:---:|
| Easy | [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Linked lists | [C++](LeetCode/Linked_List/0206_Reverse_Linked_List.cpp) |
| Medium | [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Linked lists, two pointers | [C++](LeetCode/Linked_List/0019_Remove_Nth_Node_From_End_of_List.cpp) |
| Medium | [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Binary search | [C++](LeetCode/Binary_Search/0033_Search_in_Rotated_Sorted_Array.cpp) |
| Medium | [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Hashing, strings | [C++](LeetCode/Strings/0049_Group_Anagrams.cpp) |
| Medium | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Trees, BFS, queue | [C++](LeetCode/Trees/0102_Binary_Tree_Level_Order_Traversal.cpp) |
| Medium | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Arrays, prefix products | [C++](LeetCode/Arrays/0238_Product_of_Array_Except_Self.cpp) |

## Topic coverage

| Topic | Problems |
|---|---|
| Implementation | 71A, 1352A |
| Arrays and strings | 71A, 580A, LC 49, LC 238 |
| Sorting and searching | 706B, CSES 1090, CSES 1629 |
| Binary search | 706B, LC 33 |
| Two pointers | 1006C, CSES 1090, LC 19 |
| Hashing and maps | 1520D, LC 49 |
| Recursion and backtracking | 1829D, CSES 1624 |
| Mathematics and number theory | 1374B, CSES 1095 |
| Greedy | 1374C, CSES 1090, CSES 1629 |
| Stack and queue | CSES 1645, LC 102 |
| Linked lists | LC 19, LC 206 |
| Trees and graphs | 1829E, CSES 1667, CSES 1674, LC 102 |
| BFS and DFS | 1829E, CSES 1667, CSES 1674, LC 102 |
| Dynamic programming | 580A, CSES 1634 |

## Difficulty distribution

| Platform | Level | Problems |
|---|---|:---:|
| Codeforces | 800 | 2 |
| Codeforces | 900 | 2 |
| Codeforces | 1000 | 2 |
| Codeforces | 1100 | 2 |
| Codeforces | 1200 | 2 |
| LeetCode | Easy | 1 |
| LeetCode | Medium | 5 |
| CSES | No official ratings | 8 |

Codeforces ratings and LeetCode difficulty levels are the ones each platform listed in December 2026.

## Reusable algorithms

| Algorithm | Complexity | Code |
|---|---|:---:|
| Stable merge sort | O(n log n) | [C++](Algorithms/Sorting/merge_sort.hpp) |
| Binary search on a monotonic predicate | O(log range) | [C++](Algorithms/Searching/first_true.hpp) |
| Dijkstra's shortest paths | O((V + E) log E) | [C++](Algorithms/Graph_Algorithms/dijkstra.hpp) |
| Longest increasing subsequence | O(n log n) | [C++](Algorithms/Dynamic_Programming/longest_increasing_subsequence.hpp) |

## Compile and test

You need a C++17 compiler. On Windows, run these in Git Bash.

Run one Codeforces or CSES solution on its sample:

```bash
g++ -std=c++17 -O2 Codeforces/800/71A_Way_Too_Long_Words.cpp -o solution
./solution < tests/cases/71A/sample.in
```

Compile everything with warnings treated as errors, and run all tests:

```bash
bash tests/run_tests.sh
```

LeetCode files contain only the `Solution` class, so their tests are in [tests/unit](tests/unit).

## Repository layout

```text
.
├── Codeforces/      grouped by rating, 800 to 1200
├── CSES/            grouped by CSES section
├── LeetCode/        grouped by topic
├── Algorithms/      reusable templates
├── Fundamentals/    early C++ practice
└── tests/           samples, edge cases and test runner
```

**Tools:** C++17, STL, GCC, Git, Bash

## Roadmap

- [ ] Submit the solutions to each judge and link the accepted submissions
- [ ] Prefix sums and difference arrays
- [ ] Disjoint set union and minimum spanning trees
- [ ] Knapsack variants and DP on grids and strings
- [ ] Segment trees and Fenwick trees
- [ ] Codeforces problems rated 1300 to 1500
