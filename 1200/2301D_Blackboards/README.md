# 2301D. Blackboards

- **Link:** [https://codeforces.com/contest/2301/problem/D](https://codeforces.com/contest/2301/problem/D)
- **Rating:** 1200
- **Tags:** brute force, math, sortings
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 2 seconds
- Memory limit: 256 megabytes

Puddles the Penguin has two blackboards in front of him. The first one has $`n`$ integers $`a_1, a_2, \ldots, a_n`$ written on it, and the second has $`m`$ integers $`b_1, b_2, \ldots, b_m`$ written on it.

Initially, Puddles' score is $`0`$. He must perform the following operation **exactly** $`n + m`$ times:

1. Choose a non-empty blackboard and an integer $`x`$ currently written on it.
2. Add $`x`$ to his score.
3. Erase one occurrence of $`x`$ from the chosen blackboard.
4. Subtract $`x`$ from each integer remaining on the chosen blackboard.
5. Add $`x`$ to each integer on the other blackboard.

What is the maximum score Puddles can obtain after performing all $`n + m`$ operations?

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 10^4`$). The description of the test cases follows.

The first line of each test case contains two integers $`n`$ and $`m`$ ($`1 \le n, m \le 2 \cdot 10^5`$) — the number of integers initially written on the first and second blackboards, respectively.

The second line of each test case contains $`n`$ integers $`a_1, a_2, \ldots, a_n`$ ($`-10^9 \le a_i \le 10^9`$) — the integers on the first blackboard.

The third line of each test case contains $`m`$ integers $`b_1, b_2, \ldots, b_m`$ ($`-10^9 \le b_i \le 10^9`$) — the integers on the second blackboard.

It is guaranteed that the sum of $`n`$ over all test cases does not exceed $`2 \cdot 10^5`$. It is guaranteed that the sum of $`m`$ over all test cases does not exceed $`2 \cdot 10^5`$.

### Output

For each test case, output a single integer — the maximum score Puddles can obtain.

### Examples

**Input**

```
8
1 1
3
4
3 2
1 2 1
-1 1
1 1
-10
-10
4 4
-1 -1 -1 -1
3 2 1 0
1 2
-2
1 -3
1 7
2
0 -1 -1 -1 -1 -1 -1
2 2
-1 1000000000
-1 1000000000
3 2
1 1 1
0 0
```

**Output**

```
11
7
-30
7
0
4
3999999999
5
```

### Note

In the first test case, regardless of which integer Puddles chooses first, the integer on the other blackboard becomes $`3 + 4 = 7`$. If he chooses $`4`$ first, his final score is $`4 + 7 = 11`$. If he chooses $`3`$ first, his final score is $`3 + 7 = 10`$. Thus, the maximum possible score is $`11`$.

In the second test case, the following sequence of operations is optimal:

1. He chooses $`1`$ from the first blackboard. After this operation, the blackboards are $`[0, 1]`$ and $`[0, 2]`$.
2. He chooses $`1`$ from the first blackboard. After this operation, the blackboards are $`[-1]`$ and $`[1, 3]`$.
3. He chooses $`3`$ from the second blackboard. After this operation, the blackboards are $`[2]`$ and $`[-2]`$.
4. He chooses $`2`$ from the first blackboard. After this operation, the blackboards are $`[]`$ and $`[0]`$.
5. He chooses $`0`$ from the second blackboard. After this operation, both blackboards are empty.

His final score is $`1 + 1 + 3 + 2 + 0 = 7`$.

In the third test case, both blackboards initially contain only $`-10`$. After the first operation, the only remaining integer is $`-20`$. Puddles must perform the second operation, so his final score is $`-10 + (-20) = -30`$.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
