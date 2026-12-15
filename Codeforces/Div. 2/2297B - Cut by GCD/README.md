# B. Cut by GCD
 
| Field | Value |
|---|---|
| **Contest** | [2297](https://codeforces.com/contest/2297) |
| **Problem** | [2297B — Cut by GCD](https://codeforces.com/contest/2297/problem/B) |
| **Rating** | Gym/Unrated |
| **Tags** | N/A |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 62 ms |
| **Memory** | 100 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1.5 seconds | 256 megabytes |

---

You are given two positive integers `a` and `b`. Find the smallest positive integer `c` such that `gcd(a, c) ≠ gcd(b, c)` `∗`. If there is no such number, output `-1`.

 `∗` `gcd(x, y)` denotes the greatest common divisor (GCD) of integers `x` and `y`.

## Input

Each test contains multiple test cases. The first line contains the number of test cases `t` ( `1 ≤ t ≤ 100` ). The description of the test cases follows.

The only line of each test case contains two numbers `a`, `b` ( `1 ≤ a, b ≤ 10⁹` ).

## Output

For each test case, output the answer to the problem on a separate line.

## Examples

**Example:**

```
9
1 1
1 2
7 49
4 6
12 24
7 13
1 4
2 10
536870912 268435456
```

**Output:**

```
-1
2
49
3
8
7
2
5
536870912
```

## Note

In the first test case, `a = b = 1`, so the two GCDs are equal for every `c`.

In the second test case, both GCDs are `1` when `c = 1`. For `c = 2`, we have `gcd(1, 2) = 1` and `gcd(2, 2) = 2`, so the smallest valid value is `2`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2297/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
