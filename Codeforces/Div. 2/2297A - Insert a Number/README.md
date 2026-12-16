# A. Insert a Number
 
| Field | Value |
|---|---|
| **Contest** | [2297](https://codeforces.com/contest/2297) |
| **Problem** | [2297A — Insert a Number](https://codeforces.com/contest/2297/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | greedy |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 15 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

You are given an array `a₁, a₂, …, aₙ` and an integer `x`.

Define the cost of an array as the sum of the maximums of all its non-empty prefixes. For example, the cost of the array `[2, 1, 4]` is `max(2) + max(2, 1) + max(2, 1, 4) = 2 + 2 + 4 = 8`.

For each `i` from `1` to `n`, you need to independently solve the following problem:

- Consider the array `a₁, a₂, …, aᵢ`. You must insert the number `x` exactly once, at any position in this array (including the beginning or the end). Find the maximum possible cost of the array after the insertion.

## Input

Each test contains multiple test cases. The first line contains the number of test cases `t` ( `1 ≤ t ≤ 100` ). The description of the test cases follows.

The first line of each test case contains two integers `n` and `x` ( `1 ≤ n ≤ 100`, `1 ≤ x ≤ 10⁶` ).

The second line contains `n` integers `a₁, a₂, …, aₙ` ( `1 ≤ aᵢ ≤ 10⁶` ).

## Output

For each test case, output `n` integers `c₁, c₂, …, cₙ`, where `cᵢ` is the maximum possible cost of the array after inserting the number `x` into the array `a₁, a₂, …, aᵢ`.

## Examples

**Example:**

```
4
1 1
1
3 2
3 2 1
4 9
7 2 6 10
7 5
1 2 3 4 5 6 7
```

**Output:**

```
2 
6 9 12 
18 27 36 46 
10 15 20 25 30 36 43 
```

## Note

In the first test case, inserting `1` gives the array `[1, 1]`. Both non-empty prefixes have a maximum of `1`, so the cost is `1 + 1 = 2`.

In the second test case, for each prefix, we can insert `2` immediately after `3`. Every non-empty prefix of the resulting array then has a maximum of `3`. No prefix maximum can exceed `3`, so the answers are `6`, `9`, and `12`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2297/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
