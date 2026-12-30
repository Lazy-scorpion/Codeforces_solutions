# 2301B. Eating Contest

- **Link:** [https://codeforces.com/contest/2301/problem/B](https://codeforces.com/contest/2301/problem/B)
- **Rating:** 800
- **Tags:** games
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1.5 seconds
- Memory limit: 256 megabytes

Alice and Bob are both professional powerlifters. In front of them is a cake divided into slices arranged in a grid of size $`n \times m`$. The slice in the $`i`$-th row and $`j`$-th column is denoted by $`(i, j)`$, with $`(1, 1)`$ at the top left and $`(n, m)`$ at the bottom right. The slice at $`(x, y)`$ is made of uranium and contains a million calories.

Initially, all $`n \cdot m`$ slices of the cake are uneaten. Alice and Bob take turns, starting with Alice. Each turn consists of the following two steps:

- The current player chooses an uneaten slice that is not surrounded on all four sides by uneaten slices. Formally, an uneaten slice $`(p, q)`$ can be chosen if and only if at least one of the four neighboring positions $`(p - 1, q)`$, $`(p + 1, q)`$, $`(p, q - 1)`$, or $`(p, q + 1)`$ is *empty* — it either lies outside the grid or corresponds to a slice that has already been eaten.
- The current player eats the chosen slice, making the corresponding position *empty*.

The player who eats the uranium slice **immediately wins** the game. Determine who wins the game if both players play optimally.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $`t`$ ($`1 \le t \le 10^4`$). The description of the test cases follows.

The first line of each test case contains two positive integers $`n`$ and $`m`$ ($`1 \le n \cdot m \le 2 \cdot 10^5`$) — the number of rows and columns of the grid, respectively.

The second line of each test case contains two integers $`x`$ and $`y`$ ($`1 \le x \le n`$, $`1 \le y \le m`$) — the location of the uranium slice.

It is guaranteed that the sum of $`n \cdot m`$ over all test cases does not exceed $`2 \cdot 10^5`$.

### Output

For each test case, output "`Alice`" if Alice wins the game, and "`Bob`" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "`aLiCe`", "`alice`", "`Alice`", and "`ALICE`" will be recognized as Alice responses.

### Examples

**Input**

```
7
3 3
2 3
3 3
2 2
4 4
2 1
5 9
2 4
6 5
3 3
3 5
1 2
5 7
3 5
```

**Output**

```
Alice
Bob
Alice
Bob
Alice
Alice
Bob
```

### Note

In the first test case, Alice can eat any of the eight slices on the border of the grid on her first turn. By choosing the uranium slice at $`(2, 3)`$, she immediately wins the game.

![image](https://espresso.codeforces.com/e2892fa12d5bf3ba8d4def9f068c77fbb1aeed2b.png) Figure 1: The cake in the first test case, with the uranium slice marked in green.

In the second test case, neither player can eat the uranium slice at $`(2, 2)`$ until at least one of the four neighboring slices $`(1, 2)`$, $`(2, 1)`$, $`(2, 3)`$, or $`(3, 2)`$ has been eaten. For example, if Alice eats the slice at $`(1, 2)`$ on her first turn, Bob can immediately eat the uranium slice and win the game. It can be shown that Bob has a winning strategy.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
