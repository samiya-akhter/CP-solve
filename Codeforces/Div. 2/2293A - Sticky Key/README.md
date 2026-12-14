# A. Sticky Key
 
| Field | Value |
|---|---|
| **Contest** | [2293](https://codeforces.com/contest/2293) |
| **Problem** | [2293A — Sticky Key](https://codeforces.com/contest/2293/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | N/A |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 512 megabytes |

---

Peter is typing a password consisting of `n` lowercase Latin letters. His keyboard is broken: exactly once during typing, one of the keys stuck and typed its letter twice in a row instead of once (that is, an extra letter equal to its neighbor appeared in the resulting string of length `n + 1` ).

You are given the resulting string `s` of length `n + 1`. Determine how many distinct strings could have been Peter's original password before the key stuck.

## Input

The first line contains a single integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of test cases.

The first line of each test case contains a single integer `n` ( `1 ≤ n ≤ 30` ) — the length of the original password.

The second line contains a string `s` of length `n + 1` consisting of lowercase Latin letters. It is guaranteed that `s` contains at least two equal adjacent letters.

## Output

For each test case, print a single integer — the number of distinct original passwords.

## Examples

**Example:**

```
3
3
abbc
3
aaaa
4
aabbb
```

**Output:**

```
1
1
2
```

## Note

In the first test case, the only possible original password is `abc`.

In the second test case, regardless of which `a` was duplicated, the original password was `aaa`.

In the third test case, the original password could be either `abbb` (if `a` stuck) or `aabb` (if `b` stuck).

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2293/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
