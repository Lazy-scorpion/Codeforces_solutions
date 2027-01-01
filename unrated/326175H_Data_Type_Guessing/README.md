# 326175H. Data Type Guessing

- **Link:** [https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/H](https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/H)
- **Rating:** unrated
- **Tags:** none yet
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1 second
- Memory limit: 256 megabytes

Given three numbers $`n`$, $`k`$ and $`a`$. Identify whether the data type of $`\frac{n \times k}{a}`$ is `int`, `long long` or `double`.

### Input

Only one line containing three numbers $`n`$, $`k`$ and $`a`$ ($`1 \leq a,k,n \leq 2147483647`$).

### Output

Print "`int`", "`long long`" or "`double`" (without quotes) as described in the statement.

### Examples

**Input**

```
3 6 9
```

**Output**

```
int
```

**Input**

```
100000 200000 4
```

**Output**

```
long long
```

### Note

**double** is when a number has a floating-point.

**int** Range: [$`-2147483648,2147483647`$].

**long long** can hold values of a bigger range than that of int.

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
