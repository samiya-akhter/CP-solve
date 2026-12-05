# A. Moo Language School
 
| Field | Value |
|---|---|
| **Contest** | [2259](https://codeforces.com/contest/2259) |
| **Problem** | [2259A — Moo Language School](https://codeforces.com/contest/2259/problem/A) |
| **Rating** | 800 |
| **Tags** | brute force, greedy, two pointers |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Farmer John is trying to increase literacy rates in the United Cows of Farmer John (UCFJ). The UCFJ consists of `n` fields and `n/k` farms (where `n` is a multiple of `k` ), with each farm consisting of `k` consecutive fields. In other words, the `i` -th field is in the `⌈ i/k ⌉` -th farm: Fields `1, 2, …, k` are in the first farm, fields `k+1, k+2, …, 2k` are in the second farm, etc.

Farmer John wants to build schools such that each farm has at least one school. However, some fields are owned by Farmer Nhoj, who will charge Farmer John extra to build a school there. Farmer John wants to know the minimum number of times that he would have to build a school on Farmer Nhoj's land in order to ensure that each farm has at least one school.

## Input

The first line of each input contains an integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of test cases.

The first line of each test case contains two integers `n` and `k` ( `1 ≤ k ≤ n ≤ 20`, `n` is a multiple of `k` ) — the number of fields and size of each farm.

The second line of each test case contains a binary string `s` of length `n` — the fields owned by Farmer Nhoj. If `sᵢ = 1`, the `i` -th field is owned by Farmer Nhoj. If `sᵢ = 0`, the `i` -th field is not owned by Farmer Nhoj.

## Output

For each test case, output a single integer — the minimum number of times that Farmer John must build a school on Farmer Nhoj's land.

## Examples

**Example:**

```
6
8 2
10011100
5 1
11111
8 4
01111110
5 1
00101
4 4
1101
4 4
1111
```

**Output:**

```
1
5
0
2
0
1
```

## Note

For the first test case, we can build a school on the `2` nd, `3` rd, `5` th, and `7` th fields, and of those, only the `5` th field is owned by Farmer Nhoj, meaning our answer is `1`. It can be shown that this is the best possible answer.

For the second test case, Farmer Nhoj owns every field, and since we have to build `5` schools, we must build on Farmer Nhoj's land `5` times.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2259/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
