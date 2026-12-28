# C++ and Competitive Programming

![C++17](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Codeforces](https://img.shields.io/badge/Codeforces-19_problems-1F8ACB?logo=codeforces&logoColor=white)
![CSES](https://img.shields.io/badge/CSES-21_problems-2E7D32)
![LeetCode](https://img.shields.io/badge/LeetCode-20_problems-FFA116?logo=leetcode&logoColor=white)
![Last commit](https://img.shields.io/github/last-commit/AzimImtiaz/.cpp)

I'm **Abdul Azim Imtiaz**, from Electrical and Electronic Engineering (EEE) at CUET. This repository collects C++ practice programs, documented solutions to competitive programming problems, and reusable algorithm templates.

| Part | What it contains |
|---|---|
| [Problem set](#problem-index) | 60 documented C++17 solutions to Codeforces, CSES and LeetCode problems, from beginner to intermediate |
| [Algorithms](#reusable-algorithms) | Four reusable, tested header-only templates |
| [Tests](tests) | Official samples, extra edge cases and a one-command test runner |
| [Fundamentals](Fundamentals) | My early practice programs from January to March 2025, kept as I wrote them |

Solutions are tested locally against official samples and edge cases. No online-judge verdicts, ratings or contest results are claimed.

## Problem index

Every file states the problem in brief, explains the approach, and gives time and space complexity.

### Codeforces

| Rating | Problem | Topics | Solution |
|:---:|---|---|:---:|
| 800 | [4A - Watermelon](https://codeforces.com/problemset/problem/4/A) | Math | [C++](Codeforces/800/4A_Watermelon.cpp) |
| 800 | [71A - Way Too Long Words](https://codeforces.com/problemset/problem/71/A) | Strings, Implementation | [C++](Codeforces/800/71A_Way_Too_Long_Words.cpp) |
| 800 | [112A - Petya and Strings](https://codeforces.com/problemset/problem/112/A) | Strings | [C++](Codeforces/800/112A_Petya_and_Strings.cpp) |
| 800 | [231A - Team](https://codeforces.com/problemset/problem/231/A) | Implementation | [C++](Codeforces/800/231A_Team.cpp) |
| 800 | [263A - Beautiful Matrix](https://codeforces.com/problemset/problem/263/A) | Implementation, Matrix | [C++](Codeforces/800/263A_Beautiful_Matrix.cpp) |
| 800 | [282A - Bit++](https://codeforces.com/problemset/problem/282/A) | Implementation, Strings | [C++](Codeforces/800/282A_Bit_Plus_Plus.cpp) |
| 800 | [339A - Helpful Maths](https://codeforces.com/problemset/problem/339/A) | Strings, Sorting | [C++](Codeforces/800/339A_Helpful_Maths.cpp) |
| 800 | [1352A - Sum of Round Numbers](https://codeforces.com/problemset/problem/1352/A) | Implementation, Math | [C++](Codeforces/800/1352A_Sum_of_Round_Numbers.cpp) |
| 900 | [580A - Kefa and First Steps](https://codeforces.com/problemset/problem/580/A) | Arrays, Dynamic Programming | [C++](Codeforces/900/580A_Kefa_and_First_Steps.cpp) |
| 900 | [1374B - Multiply by 2, divide by 6](https://codeforces.com/problemset/problem/1374/B) | Number Theory | [C++](Codeforces/900/1374B_Multiply_by_2_Divide_by_6.cpp) |
| 1000 | [1374C - Move Brackets](https://codeforces.com/problemset/problem/1374/C) | Greedy, Strings, Stack (as a counter) | [C++](Codeforces/1000/1374C_Move_Brackets.cpp) |
| 1000 | [1829D - Gold Rush](https://codeforces.com/problemset/problem/1829/D) | Recursion | [C++](Codeforces/1000/1829D_Gold_Rush.cpp) |
| 1100 | [706B - Interesting drink](https://codeforces.com/problemset/problem/706/B) | Binary Search, Sorting | [C++](Codeforces/1100/706B_Interesting_Drink.cpp) |
| 1100 | [1829E - The Lakes](https://codeforces.com/problemset/problem/1829/E) | DFS, Flood Fill, Grid Graphs | [C++](Codeforces/1100/1829E_The_Lakes.cpp) |
| 1200 | [1006C - Three Parts of the Array](https://codeforces.com/problemset/problem/1006/C) | Two Pointers | [C++](Codeforces/1200/1006C_Three_Parts_of_the_Array.cpp) |
| 1200 | [1520D - Same Differences](https://codeforces.com/problemset/problem/1520/D) | Hashing, Counting | [C++](Codeforces/1200/1520D_Same_Differences.cpp) |
| 1300 | [4C - Registration system](https://codeforces.com/problemset/problem/4/C) | Hashing, Strings | [C++](Codeforces/1300/4C_Registration_System.cpp) |
| 1300 | [230B - T-primes](https://codeforces.com/problemset/problem/230/B) | Number Theory, Sieve of Eratosthenes | [C++](Codeforces/1300/230B_T_primes.cpp) |
| 1300 | [1538C - Number of Pairs](https://codeforces.com/problemset/problem/1538/C) | Sorting, Two Pointers | [C++](Codeforces/1300/1538C_Number_of_Pairs.cpp) |

### CSES Problem Set

| Section | Problem | Topics | Solution |
|---|---|---|:---:|
| Introductory Problems | [1068 - Weird Algorithm](https://cses.fi/problemset/task/1068) | Simulation | [C++](CSES/Introductory_Problems/1068_Weird_Algorithm.cpp) |
| Introductory Problems | [1069 - Repetitions](https://cses.fi/problemset/task/1069) | Strings | [C++](CSES/Introductory_Problems/1069_Repetitions.cpp) |
| Introductory Problems | [1083 - Missing Number](https://cses.fi/problemset/task/1083) | Math, Arrays | [C++](CSES/Introductory_Problems/1083_Missing_Number.cpp) |
| Introductory Problems | [1094 - Increasing Array](https://cses.fi/problemset/task/1094) | Arrays, Greedy | [C++](CSES/Introductory_Problems/1094_Increasing_Array.cpp) |
| Introductory Problems | [1624 - Chessboard and Queens](https://cses.fi/problemset/task/1624) | Recursion, Backtracking | [C++](CSES/Introductory_Problems/1624_Chessboard_and_Queens.cpp) |
| Sorting and Searching | [1090 - Ferris Wheel](https://cses.fi/problemset/task/1090) | Sorting, Two Pointers, Greedy | [C++](CSES/Sorting_and_Searching/1090_Ferris_Wheel.cpp) |
| Sorting and Searching | [1629 - Movie Festival](https://cses.fi/problemset/task/1629) | Greedy, Sorting, Interval Scheduling | [C++](CSES/Sorting_and_Searching/1629_Movie_Festival.cpp) |
| Sorting and Searching | [1645 - Nearest Smaller Values](https://cses.fi/problemset/task/1645) | Monotonic Stack | [C++](CSES/Sorting_and_Searching/1645_Nearest_Smaller_Values.cpp) |
| Sorting and Searching | [1661 - Subarray Sums II](https://cses.fi/problemset/task/1661) | Prefix Sums, Maps | [C++](CSES/Sorting_and_Searching/1661_Subarray_Sums_II.cpp) |
| Mathematics | [1095 - Exponentiation](https://cses.fi/problemset/task/1095) | Modular Arithmetic, Binary Exponentiation | [C++](CSES/Mathematics/1095_Exponentiation.cpp) |
| Dynamic Programming | [1158 - Book Shop](https://cses.fi/problemset/task/1158) | Dynamic Programming, 0/1 Knapsack | [C++](CSES/Dynamic_Programming/1158_Book_Shop.cpp) |
| Dynamic Programming | [1634 - Minimizing Coins](https://cses.fi/problemset/task/1634) | Dynamic Programming, Unbounded Knapsack | [C++](CSES/Dynamic_Programming/1634_Minimizing_Coins.cpp) |
| Dynamic Programming | [1639 - Edit Distance](https://cses.fi/problemset/task/1639) | Dynamic Programming, Strings | [C++](CSES/Dynamic_Programming/1639_Edit_Distance.cpp) |
| Graph Algorithms | [1667 - Message Route](https://cses.fi/problemset/task/1667) | BFS, Shortest Path in an Unweighted Graph | [C++](CSES/Graph_Algorithms/1667_Message_Route.cpp) |
| Graph Algorithms | [1668 - Building Teams](https://cses.fi/problemset/task/1668) | BFS, Bipartite Graphs | [C++](CSES/Graph_Algorithms/1668_Building_Teams.cpp) |
| Graph Algorithms | [1671 - Shortest Routes I](https://cses.fi/problemset/task/1671) | Dijkstra's Algorithm, Priority Queue | [C++](CSES/Graph_Algorithms/1671_Shortest_Routes_I.cpp) |
| Graph Algorithms | [1675 - Road Reparation](https://cses.fi/problemset/task/1675) | Minimum Spanning Tree, Kruskal's Algorithm, Disjoint Set Union | [C++](CSES/Graph_Algorithms/1675_Road_Reparation.cpp) |
| Graph Algorithms | [1679 - Course Schedule](https://cses.fi/problemset/task/1679) | Topological Sort, Kahn's Algorithm | [C++](CSES/Graph_Algorithms/1679_Course_Schedule.cpp) |
| Tree Algorithms | [1131 - Tree Diameter](https://cses.fi/problemset/task/1131) | Trees, BFS | [C++](CSES/Tree_Algorithms/1131_Tree_Diameter.cpp) |
| Tree Algorithms | [1674 - Subordinates](https://cses.fi/problemset/task/1674) | Trees, DFS, Subtree Sizes | [C++](CSES/Tree_Algorithms/1674_Subordinates.cpp) |
| Range Queries | [1648 - Dynamic Range Sum Queries](https://cses.fi/problemset/task/1648) | Fenwick Tree (Binary Indexed Tree) | [C++](CSES/Range_Queries/1648_Dynamic_Range_Sum_Queries.cpp) |

### LeetCode

| Difficulty | Problem | Topics | Solution |
|:---:|---|---|:---:|
| Easy | [1. Two Sum](https://leetcode.com/problems/two-sum/) | Arrays, Hashing | [C++](LeetCode/Arrays/0001_Two_Sum.cpp) |
| Easy | [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Strings, Stack | [C++](LeetCode/Strings/0020_Valid_Parentheses.cpp) |
| Easy | [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Linked Lists | [C++](LeetCode/Linked_List/0021_Merge_Two_Sorted_Lists.cpp) |
| Easy | [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Trees, Recursion, DFS | [C++](LeetCode/Trees/0104_Maximum_Depth_of_Binary_Tree.cpp) |
| Easy | [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Arrays, Greedy | [C++](LeetCode/Arrays/0121_Best_Time_to_Buy_and_Sell_Stock.cpp) |
| Easy | [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Linked Lists | [C++](LeetCode/Linked_List/0206_Reverse_Linked_List.cpp) |
| Easy | [704. Binary Search](https://leetcode.com/problems/binary-search/) | Binary Search | [C++](LeetCode/Binary_Search/0704_Binary_Search.cpp) |
| Medium | [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Strings, Sliding Window | [C++](LeetCode/Strings/0003_Longest_Substring_Without_Repeating_Characters.cpp) |
| Medium | [15. 3Sum](https://leetcode.com/problems/3sum/) | Arrays, Sorting, Two Pointers | [C++](LeetCode/Arrays/0015_3Sum.cpp) |
| Medium | [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Linked Lists, Two Pointers | [C++](LeetCode/Linked_List/0019_Remove_Nth_Node_From_End_of_List.cpp) |
| Medium | [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Binary Search | [C++](LeetCode/Binary_Search/0033_Search_in_Rotated_Sorted_Array.cpp) |
| Medium | [39. Combination Sum](https://leetcode.com/problems/combination-sum/) | Recursion, Backtracking | [C++](LeetCode/Backtracking/0039_Combination_Sum.cpp) |
| Medium | [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Strings, Hashing, Sorting | [C++](LeetCode/Strings/0049_Group_Anagrams.cpp) |
| Medium | [56. Merge Intervals](https://leetcode.com/problems/merge-intervals/) | Arrays, Sorting, Intervals | [C++](LeetCode/Arrays/0056_Merge_Intervals.cpp) |
| Medium | [98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Trees, Recursion | [C++](LeetCode/Trees/0098_Validate_Binary_Search_Tree.cpp) |
| Medium | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Trees, BFS, Queue | [C++](LeetCode/Trees/0102_Binary_Tree_Level_Order_Traversal.cpp) |
| Medium | [146. LRU Cache](https://leetcode.com/problems/lru-cache/) | Design, Hashing, Doubly Linked List | [C++](LeetCode/Design/0146_LRU_Cache.cpp) |
| Medium | [208. Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Design, Trie, Strings | [C++](LeetCode/Design/0208_Implement_Trie.cpp) |
| Medium | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Arrays, Prefix Products | [C++](LeetCode/Arrays/0238_Product_of_Array_Except_Self.cpp) |
| Medium | [994. Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | Grid Graphs, Multi-Source BFS | [C++](LeetCode/Graphs/0994_Rotting_Oranges.cpp) |

## Topic coverage

| Topic | Problems |
|---|---|
| Implementation | 71A, 231A, 263A, 282A, 1352A, CSES 1068 |
| Arrays and strings | 71A, 112A, 339A, 580A, CSES 1069, CSES 1083, CSES 1094, LC 1, LC 3, LC 49, LC 56, LC 121, LC 238 |
| Sorting and searching | 339A, 706B, 1538C, CSES 1090, CSES 1629, LC 56 |
| Binary search | 706B, LC 33, LC 704 |
| Two pointers and sliding window | 1006C, 1538C, CSES 1090, LC 3, LC 15, LC 19 |
| Hashing and maps | 4C, 1520D, CSES 1661, LC 1, LC 49, LC 146 |
| Recursion and backtracking | 1829D, CSES 1624, LC 39, LC 104 |
| Mathematics and number theory | 4A, 230B, 1374B, CSES 1083, CSES 1095 |
| Greedy | 1374C, CSES 1090, CSES 1094, CSES 1629, LC 121 |
| Stack and queue | CSES 1645, LC 20, LC 102 |
| Linked lists | LC 19, LC 21, LC 146, LC 206 |
| Trees | CSES 1131, CSES 1674, LC 98, LC 102, LC 104 |
| BFS and DFS | 1829E, CSES 1131, CSES 1667, CSES 1668, LC 994 |
| Shortest paths, MST and topological sort | CSES 1671, CSES 1675, CSES 1679 |
| Disjoint set union | CSES 1675 |
| Fenwick and prefix trees | CSES 1648, LC 208 |
| Dynamic programming | 580A, CSES 1158, CSES 1634, CSES 1639 |

## Difficulty distribution

| Platform | Level | Problems |
|---|---|:---:|
| Codeforces | 800 | 8 |
| Codeforces | 900 | 2 |
| Codeforces | 1000 | 2 |
| Codeforces | 1100 | 2 |
| Codeforces | 1200 | 2 |
| Codeforces | 1300 | 3 |
| LeetCode | Easy | 7 |
| LeetCode | Medium | 13 |
| CSES | No official ratings | 21 |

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

LeetCode files contain only the class each problem asks for, so their tests are in [tests/unit](tests/unit).

## Repository layout

```text
.
├── Codeforces/      grouped by rating, 800 to 1300
├── CSES/            grouped by CSES section
├── LeetCode/        grouped by topic
├── Algorithms/      reusable templates
├── Fundamentals/    early C++ practice
└── tests/           samples, edge cases and test runner
```

**Tools:** C++17, STL, GCC, Git, Bash

## Roadmap

- [ ] Submit the solutions to each judge and link the accepted submissions
- [ ] Segment trees and sparse tables
- [ ] Strongly connected components and lowest common ancestor
- [ ] Bitmask, digit and tree DP
- [ ] String algorithms: KMP, Z-function and hashing
- [ ] Codeforces problems rated 1400 to 1600
