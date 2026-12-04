# B. Reverse a Permutation
 
| Field | Value |
|---|---|
| **Contest** | [2193](https://codeforces.com/contest/2193) |
| **Problem** | [2193B — Reverse a Permutation](https://codeforces.com/contest/2193/problem/B) |
| **Rating** | 800 |
| **Tags** | greedy |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 62 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

A permutation of length `n` is an array consisting of `n` distinct integers from `1` to `n` in arbitrary order. For example, `[2,3,1,5,4]` is a permutation, but `[1,2,2]` and `[1,3,4]` are not permutations.

You are given a permutation `p` of length `n`. You can perform the following operation **exactly once**: 

 - Choose two integers `l,` `r` ( `1≤ l≤ r≤ n` ).
- Reverse the segment `[l, r]` in the permutation `p`.

 Your task is to output the lexicographically maximum permutation that can be obtained by performing this operation. A permutation `a` is lexicographically greater than a permutation `b` if for the first position `i` where they differ, it holds that `aᵢ> bᵢ`.

## Input

Each test consists of several test cases. The first line contains a single integer `t` ( `1≤ t≤ 10⁴` ) — the number of test cases. The description of the test cases follows.

The first line of each test case contains the number `n` ( `1≤ n≤ 2· 10⁵` ).

The second line of each test case contains `n` distinct integers `p₁, p₂,...,pₙ` `(1≤ pᵢ≤ n)`.

It is guaranteed that the sum of the values of `n` across all test cases does not exceed `2· 10⁵`.

## Output

For each test case, output the lexicographically maximum permutation that can be obtained with one operation.

## Examples

**Example:**

```
4
4
3 2 1 4
3
3 1 2
4
4 3 2 1
2
2 1
```

**Output:**

```
4 1 2 3 
3 2 1 
4 3 2 1 
2 1 
```

## Note

For the first test case, the best segment is `[1, 4]`. After reversing, `a = [4, 1, 2, 3]`. For the second test case, the best segment is `[2, 3]`. After reversing, `a = [3, 2, 1]`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2193/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
