# 2301A. Deletion Game

- **Link:** [https://codeforces.com/contest/2301/problem/A](https://codeforces.com/contest/2301/problem/A)
- **Rating:** 800
- **Tags:** brute force, greedy, sortings
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1 second
- Memory limit: 256 megabytes

Daniel has written $`n`$ **distinct** positive integers $`a_1, a_2, \ldots, a_n`$ on the board.

Daniel may perform a sequence of operations. In each operation, he chooses two integers $`x`$ and $`y`$ such that $`x`$, $`y`$, and $`x+y`$ are all currently written on the board. He then erases $`x+y`$ from the board. Note that Daniel is allowed to choose the same integer for both $`x`$ and $`y`$, even though it appears only once on the board.

For example, if the integers $`2`$, $`4`$, and $`6`$ are written on the board, Daniel may first choose $`x = 2`$ and $`y = 4`$ to erase $`6`$. He may then choose $`x = y = 2`$ to erase $`4`$.

Daniel doesn't like integers, so he wants to erase as many of them as possible. How many integers can he erase if he performs the operations optimally?

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 100`$). The description of the test cases follows.

The first line of each test case contains a single integer $`n`$ ($`1 \le n \le 30`$) — the number of integers initially on the board.

The second line of each test case contains $`n`$ integers $`a_1, a_2, \ldots, a_n`$ ($`1 \le a_1  \lt  a_2  \lt  \ldots  \lt  a_n \le 100`$) — the integers on the board, given in **strictly increasing order**.

### Output

For each test case, output a single integer — the maximum number of integers Daniel can erase.

### Examples

**Input**

```
9
2
10 20
1
67
5
2 4 5 7 9
5
1 4 5 7 8
3
3 6 9
5
2 3 6 8 11
6
1 2 6 11 12 13
6
3 4 6 8 10 12
10
4 5 6 7 9 10 12 13 14 19
```

**Output**

```
1
0
3
2
2
3
3
4
6
```

### Note

In the first test case, Daniel can choose $`x = 10`$ and $`y = 10`$, which erases $`20`$. He is left with the integer $`10`$, which he can't erase. It can be shown that it is impossible to erase more than $`1`$ integer.

In the second test case, Daniel can't erase anything.

In the third test case, one possible sequence of operations is:

- Choose $`x = 2`$, $`y = 5`$, which erases $`7`$. He is left with the integers $`2, 5, 4, 9`$.
- Choose $`x = 5`$, $`y = 4`$, which erases $`9`$. He is left with the integers $`2, 5, 4`$.
- Choose $`x = 2`$, $`y = 2`$, which erases $`4`$. He is left with the integers $`2, 5`$, and he cannot erase anything else.

It can be shown that it is impossible to erase more than $`3`$ integers.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
