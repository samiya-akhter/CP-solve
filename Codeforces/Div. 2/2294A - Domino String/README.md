# A. Domino String
 
| Field | Value |
|---|---|
| **Contest** | [2294](https://codeforces.com/contest/2294) |
| **Problem** | [2294A — Domino String](https://codeforces.com/contest/2294/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | greedy |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Yousef has a string `s` of length `n` consisting of lowercase English letters.

He can perform the following operation on `s` any number of times (possibly zero): 

 - Choose an index `i` ( `1 ≤ i < |s|` ) such that `sᵢ ≠ sᵢ₊₁`, and delete the character `sᵢ₊₁` from the string. (After the deletion, the remaining characters concatenate).

Find the minimum possible length of the string `s` that Yousef can achieve.

## Input

Each test contains multiple test cases. The first line contains the number of test cases `t` ( `1 ≤ t ≤ 500` ). The description of the test cases follows.

The first line of each test case contains a single integer `n` ( `1 ≤ n ≤ 100` ) — the length of the string `s`.

The second line of each test case contains a string `s` of length `n` consisting of lowercase English letters.

## Output

For each test case, output a single integer — the minimum possible length of the string `s`.

## Examples

**Example:**

```
5
3
aba
4
abaa
5
aabac
4
aaaa
6
zzxyzz
```

**Output:**

```
1
1
2
4
2
```

## Note

In the first test case ( `s = "aba"` ): 

 - Choose `i = 2` (since `s₂ = 'b' ≠ s₃ = 'a'` ) and delete `s₃`. The string becomes `"ab"`.
- Choose `i = 1` (since `s₁ = 'a' ≠ s₂ = 'b'` ) and delete `s₂`. The string becomes `"a"`, which has length `1`.

In the second test case ( `s = "abaa"` ), Yousef can use `s₂ = 'b'` to delete both `'a'` characters to its right one by one ( `"abaa" → "aba" → "ab"` ), and then use `s₁ = 'a'` to delete `s₂ = 'b'` ( `"ab" → "a"` ), achieving a final length of `1`.

In the third test case ( `s = "aabac"` ), Yousef can reduce the string to `"aa"` of length `2` (for example, `"aabac" → "aaba" → "aab" → "aa"` ). The first two characters `"aa"` are identical, so neither can ever be deleted.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2294/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
