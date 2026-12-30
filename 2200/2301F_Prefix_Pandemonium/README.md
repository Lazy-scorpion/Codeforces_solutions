# 2301F. Prefix Pandemonium

- **Link:** [https://codeforces.com/contest/2301/problem/F](https://codeforces.com/contest/2301/problem/F)
- **Rating:** 2200
- **Tags:** combinatorics, dp, math
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 2 seconds
- Memory limit: 256 megabytes

You are given three integers $`n`$, $`k`$, and $`m`$.

Consider an ordered tuple $`(a_1, a_2, \ldots, a_n)`$ of $`n`$ **non-empty** arrays of integers. We call such a tuple *valid* if all of the following conditions hold:

- The total number of elements across all arrays is exactly $`k`$, i.e., $`\sum\limits_{i = 1}^{n} |a_i| = k`$.
- $`1 \le a_{i, j} \le m`$ for all $`1 \le i \le n`$ and $`1 \le j \le |a_i|`$.
- All non-empty prefix sums across all arrays are pairwise distinct. Formally, for each $`1 \le i \le n`$ and $`1 \le j \le |a_i|`$, let $`s_{i, j} = \sum\limits_{x = 1}^{j} a_{i, x}`$. Then, all $`k`$ values $`s_{i, j}`$ must be pairwise distinct.

Find the number of *valid* tuples. Since the answer can be large, output it modulo $`998\,244\,353`$.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 10^4`$). The description of the test cases follows.

The only line of each test case contains three integers $`n`$, $`k`$, and $`m`$ ($`1 \le n \le k \le 2000`$, $`n \le m  \lt  998\,244\,353`$).

It is guaranteed that the sum of $`k^2`$ over all test cases does not exceed $`2000^2`$.

### Output

For each test case, output a single integer — the number of *valid* tuples modulo $`998\,244\,353`$.

### Examples

**Input**

```
6
1 1 1
2 3 5
3 8 5
62 222 66027060
227 267 276277062
67 677 662000772
```

**Output**

```
1
180
1426320
67676767
20266767
20276767
```

### Note

In the first test case, the only *valid* tuple consists of a single array $`a_1 = [1]`$.

In the second test case, the lengths of the arrays must be either $`(1, 2)`$ or $`(2, 1)`$. For example, the tuple $`([3], [1, 4])`$ is *valid*, since its non-empty prefix sums are $`3`$, $`1`$, and $`5`$. The tuple $`([3], [1, 2])`$ is not *valid*, since both arrays have a prefix with sum $`3`$. There are $`90`$ *valid* tuples for each pair of lengths, so the answer is $`180`$.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
