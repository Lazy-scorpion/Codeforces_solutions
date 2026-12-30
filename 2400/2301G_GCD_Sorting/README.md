# 2301G. GCD Sorting

- **Link:** [https://codeforces.com/contest/2301/problem/G](https://codeforces.com/contest/2301/problem/G)
- **Rating:** 2400
- **Tags:** constructive algorithms, data structures, graphs, greedy, math, number theory, sortings
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 5 seconds
- Memory limit: 512 megabytes

You are given two permutations$`^{\text{∗}}`$ $`a`$ and $`b`$ of length $`n`$.

In one operation, you can do either of the following:

- Choose an index $`i`$ ($`1 \le i  \lt  n`$) such that $`\gcd(a_i, a_{i+1}) = 1`$$`^{\text{†}}`$ and swap $`a_i`$ and $`a_{i+1}`$.
- Choose an index $`i`$ ($`1 \le i  \lt  n`$) such that $`\gcd(b_i, b_{i+1})  \gt  1`$ and swap $`b_i`$ and $`b_{i+1}`$.

Determine whether it is possible to make $`a`$ and $`b`$ identical by performing any number of operations (possibly zero).

$`^{\text{∗}}`$A permutation of length $`n`$ is an array consisting of $`n`$ distinct integers from $`1`$ to $`n`$ in arbitrary order. For example, $`[2,3,1,5,4]`$ is a permutation, but $`[1,2,2]`$ is not a permutation ($`2`$ appears twice in the array), and $`[1,3,4]`$ is also not a permutation ($`n=3`$ but there is $`4`$ in the array).

$`^{\text{†}}`$$`\gcd(x, y)`$ denotes the [greatest common divisor (GCD)](https://en.wikipedia.org/wiki/Greatest_common_divisor) of integers $`x`$ and $`y`$.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 10^4`$). The description of the test cases follows.

The first line of each test case contains a single integer $`n`$ ($`1 \le n \le 2 \cdot 10^5`$) — the length of the permutations.

The second line of each test case contains $`n`$ integers $`a_1, a_2, \ldots, a_n`$ ($`1 \le a_i \le n`$).

The third line of each test case contains $`n`$ integers $`b_1, b_2, \ldots, b_n`$ ($`1 \le b_i \le n`$).

It is guaranteed that $`a`$ and $`b`$ are both permutations of length $`n`$.

It is guaranteed that the sum of $`n`$ over all test cases does not exceed $`2 \cdot 10^5`$.

### Output

For each test case, print "`YES`" if it is possible to make $`a`$ and $`b`$ identical, and "`NO`" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "`yEs`", "`yes`", "`Yes`", and "`YES`" will be recognized as positive responses.

### Examples

**Input**

```
6
4
2 3 4 1
4 2 3 1
4
2 3 4 1
4 3 2 1
1
1
1
6
3 6 1 5 2 4
2 6 3 1 4 5
7
1 4 5 6 3 7 2
5 1 4 3 6 2 7
22
21 1 11 3 19 9 15 13 5 17 22 10 20 14 8 4 12 2 16 6 18 7
22 21 1 3 19 9 15 13 5 17 10 20 14 8 4 12 2 16 6 18 7 11
```

**Output**

```
YES
NO
YES
NO
YES
NO
```

### Note

In the first test case, we can perform the following operations:

- Swap $`a_2`$ and $`a_3`$, since $`\gcd(3, 4) = 1`$.
- Swap $`b_1`$ and $`b_2`$, since $`\gcd(4, 2)  \gt  1`$.

Both permutations are now $`[2, 4, 3, 1]`$.

In the second test case, it can be shown that it is impossible to make the two permutations identical.

In the third test case, the permutations are already identical.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
