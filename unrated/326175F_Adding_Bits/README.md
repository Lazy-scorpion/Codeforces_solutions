# 326175F. Adding Bits

- **Link:** [https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/F](https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/F)
- **Rating:** unrated
- **Tags:** none yet
- **Language:** C++23 (GCC 14-64, msys2)

## Problem

- Time limit: 1 second
- Memory limit: 256 megabytes

Peter Parker had worked hard throughout his digital logic course, but when he was asked to implement a $`32`$ **bit** adder for a machine, he made a mistake in the design part. After tracing the design for half an hour, he found his flaw!! He was doing bitwise addition, but the carry bit is always zero.

$`\hspace{.5cm} 4 = 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000100`$

$`+`$

$`\hspace{.5cm} 6 = 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000110`$

$`=`$

$`\hspace{.5cm} 2 = 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000000 \hspace{.1cm} 00000010`$

Now, he has to write an efficient program that would take $`2`$ unsigned $`32`$ **bit** decimal numbers as input, and reproduce the output by adding them in the same way as his circuit does.

### Input

Only One line containing two decimal numbers $`A`$ and $`B`$ ($`0 \leq A,B \leq 10^9`$).

### Output

Print the value after adding $`A`$ and $`B`$ in Peter Parker's way.

### Examples

**Input**

```
4 6
```

**Output**

```
2
```

**Input**

```
6 9
```

**Output**

```
15
```

## Complexity

- **Time:** `O( )`
- **Space:** `O( )`
