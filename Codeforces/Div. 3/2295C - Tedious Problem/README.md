# C. Tedious Problem
 
| Field | Value |
|---|---|
| **Contest** | [2295](https://codeforces.com/contest/2295) |
| **Problem** | [2295C — Tedious Problem](https://codeforces.com/contest/2295/problem/C) |
| **Rating** | Gym/Unrated |
| **Tags** | dp, greedy |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 78 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

You are given an array `a` of `n` numbers `a₁, …, aₙ` and a number `x`. You process each index `i` from `1` to `n` exactly once, independently of the other indices, and choose exactly one of three actions for it: 

 - replace `aᵢ` with `aᵢ + x`;
- replace `aᵢ` with `aᵢ · x`;
- leave `aᵢ` unchanged.

For example, for the array `[1, 1, 2]` and `x = 3`, it is possible to obtain, in particular, the arrays `[1, 1, 2]`, `[1, 3, 2]`, or `[1, 3, 6]`, but it is impossible to obtain `[5, 1, 2]` or `[9, 1, 2]`.

Your task is to make the array `a` sorted in non-decreasing order, or determine that it is impossible.

## Input

Each test consists of several test cases. The first line contains an integer `t` `(1 ≤ t ≤ 10⁴)`  — the number of test cases. The description of the test cases follows.

The first line of each test case contains two integers `n` and `x` ( `1 ≤ n ≤ 2 · 10⁵`, `1 ≤ x ≤ 10⁹` ) — the length of the array and the number used in the operations.

The second line of each test case contains `n` integers `a₁, …, aₙ` ( `1 ≤ aᵢ ≤ 10⁹` ) — the elements of the array.

It is guaranteed that the sum of `n` over all test cases does not exceed `2 · 10⁵`.

## Output

For each test case, output a string consisting of `n` characters. At the `i` -th position, print:

"+", if you replaced `aᵢ` with `aᵢ + x`.

"*", if you replaced `aᵢ` with `aᵢ · x`.

"-", if you did not perform an operation on `aᵢ`.

If there are several valid answers, output any of them.

If it is impossible to make the array sorted in non-decreasing order, output `-1`.

## Examples

**Example:**

```
7
5 1
1 1 1 1 1
5 1
2 1 1 1 1
5 1
3 1 1 1 1
5 5
1 5 2 3 5
5 7
1 5 12 4 50
3 1000000000
1000000000 999999999 999999998
4 1000000000
1000000000 999999999 999999998 999999997
```

**Output:**

```
-----
-++++
-1
--+++
---*-
-+*
-1
```

## Note

In the first example, no operations need to be performed because the array is already in the required form.

In the second example, the array becomes `[2, 2, 2, 2, 2]`, which satisfies the condition. 

In the third example, consider the second element. It can be replaced either with `1 + 1 = 2` or with `1 · 1 = 1`. In either case, it remains less than `3`, so it is impossible to obtain an array in the required form.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2295/problem/C)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
