# 2301E. Mooclear War

- **Link:** [https://codeforces.com/contest/2301/problem/E](https://codeforces.com/contest/2301/problem/E)
- **Rating:** 1600
- **Tags:** graphs, shortest paths
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 2 seconds
- Memory limit: 256 megabytes

On Farmer John's farm, there are $`n`$ pastures numbered from $`1`$ to $`n`$. The pastures form a **connected** undirected graph with $`m`$ edges. Two pastures are called *neighbors* if there is an edge between them.

Due to political tensions, the cows in each pasture are preparing for war and are stockpiling mooclear bombs, or *mookes* for short. On day $`0`$, the $`i`$-th pasture has $`a_i`$ *mookes*. No pasture wants to be left behind, so every day, each pasture gains exactly one *mooke* if at least one of its *neighbors* has strictly more *mookes* than it does. Otherwise, its number of *mookes* remains unchanged. All pastures update their stockpiles **simultaneously**.

Formally, let $`a_v(d)`$ denote the number of *mookes* in pasture $`v`$ on day $`d`$, and let $`N_v`$ denote the set of its *neighbors*. Initially, $`a_v(0) = a_v`$. For each integer $`d \ge 0`$ and each $`1 \le v \le n`$, the following holds:

```math
a_v(d + 1) = \begin{cases} a_v(d) + 1, & \text{if there exists } u \in N_v \text{ such that } a_u(d)  \gt  a_v(d), \\ a_v(d), & \text{otherwise}. \end{cases}
```

The conflict ends once no pasture wants to produce any more *mookes*. It can be shown that the conflict always ends.

Find the day on which the conflict ends. Formally, find the smallest non-negative integer $`d`$ such that $`a_v(d + 1) = a_v(d)`$ for all $`1 \le v \le n`$.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 10^4`$). The description of the test cases follows.

The first line of each test case contains two integers $`n`$ and $`m`$ ($`1 \le n \le 2 \cdot 10^5`$, $`n - 1 \le m \le \min\left(\dfrac{n (n - 1)}{2}, 2 \cdot 10^5\right)`$) — the number of pastures and the number of edges, respectively.

The second line of each test case contains $`n`$ integers $`a_1, a_2, \ldots, a_n`$ ($`1 \le a_i \le 10^9`$) — the number of *mookes* in each pasture on day $`0`$.

Each of the next $`m`$ lines contains two integers $`u_i`$ and $`v_i`$ ($`1 \le u_i, v_i \le n`$, $`u_i \ne v_i`$) — the pastures connected by the $`i`$-th edge.

It is guaranteed that the graph is **connected** and contains no multiple edges.

It is guaranteed that the sum of $`n`$ over all test cases does not exceed $`2 \cdot 10^5`$. It is guaranteed that the sum of $`m`$ over all test cases does not exceed $`2 \cdot 10^5`$.

### Output

For each test case, output a single integer — the day on which the conflict ends.

### Examples

**Input**

```
6
3 2
5 2 4
1 2
1 3
3 3
5 5 5
1 2
2 3
3 1
5 4
6 1 1 5 1
1 2
2 3
3 4
4 5
8 9
1 2 7 1 8 10 10 2
7 5
3 1
4 5
6 4
8 3
8 5
4 7
2 1
4 3
11 11
56 61 69 87 67 35 37 100 42 75 100
6 10
5 3
10 4
7 4
6 8
9 5
1 9
1 7
9 2
10 11
6 1
8 7
1000000000 1 1 2 1000000000 3 1 1
1 2
2 3
3 4
3 6
4 5
4 8
6 7
```

**Output**

```
3
0
8
11
67
1000000001
```

### Note

In the first test case, pastures $`2`$ and $`3`$ are both *neighbors* of pasture $`1`$.

- On day $`0`$, the pastures have $`[5, 2, 4]`$ *mookes*. Pasture $`1`$ has more *mookes* than either of its *neighbors*, so pastures $`2`$ and $`3`$ each gain one *mooke* on the following day.
- On day $`1`$, the pastures have $`[5, 3, 5]`$ *mookes*. Only pasture $`2`$ still has a *neighbor* with more *mookes*.
- On day $`2`$, the pastures have $`[5, 4, 5]`$ *mookes*. Pasture $`2`$ gains one more *mooke* on the following day.
- On day $`3`$, the pastures have $`[5, 5, 5]`$ *mookes*, and no pasture wants to produce any more *mookes*.

Thus, the conflict ends on day $`3`$.

In the second test case, all pastures already have the same number of *mookes*, so the conflict ends on day $`0`$.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
