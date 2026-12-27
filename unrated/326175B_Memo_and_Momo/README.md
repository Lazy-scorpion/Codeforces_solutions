# 326175B. Memo and Momo

- **Link:** [https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/B](https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/B)
- **Rating:** unrated
- **Tags:** none yet
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1 second
- Memory limit: 256 megabytes

Memo and Momo are playing a game. Memo will choose a positive number $`a`$, and Momo will choose a positive number $`b`$.

Your task is to tell them who will win according to the following rules:

- If both $`a`$ and $`b`$ are divisible by $`k`$, both of them win and you should print "`Both`".
- If $`a`$ is divisible by $`k`$ but $`b`$ isn't, Memo wins and you should print "`Memo`".
- If $`b`$ is divisible by $`k`$ but $`a`$ isn't, Momo wins and you should print "`Momo`".
- If both $`a`$ and $`b`$ are not divisible by $`k`$, no one wins and you should print "`No One`".

### Input

Only one line containing three positive numbers $`a`$, $`b`$ and $`k`$ ($`1 \leq a,b,k \leq 10^{18}`$).

### Output

Print the answer as described in the statement.

### Examples

**Input**

```
15 7 3
```

**Output**

```
Memo
```

**Input**

```
22 10 2
```

**Output**

```
Both
```

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
