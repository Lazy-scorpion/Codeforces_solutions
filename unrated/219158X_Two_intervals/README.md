# 219158X. Two intervals

- **Link:** [https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/X](https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/X)
- **Rating:** unrated
- **Tags:** none yet
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1 second
- Memory limit: 256 megabytes

Given the boundaries of **2** intervals. Print the boundaries of their **intersection**.

**Note**: **Boundaries** mean the two ends of an interval which are the starting number and the ending number.

### Input

Only one line contains two intervals $`[l_1,r_1]`$, $`[l_2,r_2]`$ where $`( 1 \leq l_1, l_2,r_1,r_2 \leq 10^9 )`$, $`(l_1 \leq r_1 , l_2 \leq r_2)`$.

**It's guaranteed that $`l_1 \le r_1`$ and $`l_2 \le r_2`$.**

### Output

If there is an **intersection** between these **2** intervals print its boundaries , otherwise print **-1**.

### Examples

**Input**

```
1 15 5 27
```

**Output**

```
5 15
```

**Input**

```
2 5 6 12
```

**Output**

```
-1
```

### Note

**First Example** :

![image](https://espresso.codeforces.com/4940bef560eed6c6f0556c60e17e1d77ba32cc96.png)

**Second Example** :

![image](https://espresso.codeforces.com/75251160842c2780d08d9273670b4d69ae36af6c.png)

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
