# B. Divisibility and XOR
 
| Field | Value |
|---|---|
| **Contest** | [2293](https://codeforces.com/contest/2293) |
| **Problem** | [2293B — Divisibility and XOR](https://codeforces.com/contest/2293/problem/B) |
| **Rating** | Gym/Unrated |
| **Tags** | N/A |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 15 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 512 megabytes |

---

You are given two integers `n` and `k`.

Construct a sequence of positive integers `[a₁, a₂, …, aₘ]` of length `m` ( `k ≤ m ≤ 100` ) satisfying the following conditions: 

 - `1 ≤ aᵢ ≤ 2⁶¹-1` for all `1 ≤ i ≤ m`;
- `aᵢ₊₁ ≠ aᵢ` and `aᵢ₊₁` is divisible by `aᵢ` for all `1 ≤ i < m`;
- `a₁ ⊕ a₂ ⊕ … ⊕ aₘ = 2ⁿ`, where `⊕` denotes bitwise exclusive OR (XOR).

## Input

The first line contains one integer `t` ( `1 ≤ t ≤ 2400` ) — the number of test cases.

Each of the next `t` lines contains two integers `n` and `k` ( `1 ≤ n ≤ 40`; `1 ≤ k ≤ 60` ).

## Output

For each test case, print the answer in the following format:

 - if no suitable sequence exists, print `NO`;
- otherwise, print `YES`, then one integer `m` ( `k ≤ m ≤ 100` ) — the length of the sequence, and then `m` integers `a₁, a₂, …, aₘ`. If there are multiple suitable sequences, you may output any of them. It is not necessary to minimize the length of the sequence.

## Examples

**Example:**

```
5
1 1
2 1
2 2
2 4
6 4
```

**Output:**

```
YES
1
2
YES
2
1 5
YES
2
1 5
NO
YES
5
1 3 6 12 72
```

## Note

In the first test case, the one-element sequence `[2]` works: its XOR is `2¹=2`.

In the second and third test cases, the sequence `[1,5]` works, since `5` is divisible by `1`, and `1⊕5=4=2²`.

In the fourth test case, it is impossible to construct a sequence with at least four elements.

In the fifth test case, the sequence `[1,3,6,12,72]` contains five elements; each next element is a multiple of the previous one, and `1⊕3⊕6⊕12⊕72=64=2⁶`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2293/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
