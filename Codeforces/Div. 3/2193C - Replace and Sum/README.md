# C. Replace and Sum
 
| Field | Value |
|---|---|
| **Contest** | [2193](https://codeforces.com/contest/2193) |
| **Problem** | [2193C — Replace and Sum](https://codeforces.com/contest/2193/problem/C) |
| **Rating** | 1000 |
| **Tags** | data structures, greedy |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 171 ms |
| **Memory** | 7400 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

Today, KQ has an exam at the Grail Academy. A strict teacher gave a task that KQ could not solve. He was given two arrays `a` and `b` of length `n`. KQ is allowed to perform the following operations on the arrays: 

 - Choose an index `i` ( `1≤ i< n` ) and replace `aᵢ` with `aᵢ₊₁`.
- Choose an index `i` ( `1≤ i≤ n` ) and replace `aᵢ` with `bᵢ`.

 Now he has `q` queries. Each query is described by two numbers `l` and `r`. His task is to find the maximum value of the sum `(aₗ + aₗ₊₁ + aₗ₊₂ + … + aᵣ)` for each query, if he can perform any number of operations on any elements of the array. Since he is not skilled enough for this, he asks for your help.

## Input

Each test consists of several test cases. The first line contains one integer `t` ( `1≤ t≤ 10⁴` ) — the number of test cases. The description of the test cases follows.

The first line of each test case contains two integers `n`, `q` `(1≤ n, q≤ 2 · 10⁵)`.

The second line of each test case contains `n` integers `a₁, a₂,...,aₙ` `(1≤ aᵢ≤ 10⁴)`.

The third line of each test case contains `n` integers `b₁, b₂,...,bₙ` `(1≤ bᵢ≤ 10⁴)`.

The following `q` lines contain two integers `l` and `r` `(1≤ l≤ r≤ n)`.

It is guaranteed that the sum of the values of `n` and the sum of the values of `q` across all test cases do not exceed `2 · 10⁵`.

## Output

For each test case, output `q` numbers separated by spaces — the maximum values of the sums `(aₗ + aₗ₊₁ + aₗ₊₂ + … + aᵣ)`.

## Examples

**Example:**

```
4
3 1
3 2 1
1 2 3
1 3
1 1
1
2
1 1
3 2
6 7 5
9 6 8
1 2
2 3
4 3
4 3 2 1
5 1 3 1
1 2
2 4
3 4
```

**Output:**

```
9
2
17 16
8 7 4
```

## Note

Consider the first test case. Replace `a₃` with `b₃`, `a = [3, 2, 3]`. Replace `a₂` with `a₃`, `a = [3, 3, 3]`. The sum `a₁ + a₂ + a₃ = 9`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2193/problem/C)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
