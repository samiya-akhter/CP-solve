# A. Keys and Lockers
 
| Field | Value |
|---|---|
| **Contest** | [2295](https://codeforces.com/contest/2295) |
| **Problem** | [2295A — Keys and Lockers](https://codeforces.com/contest/2295/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | implementation, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Dima came to a gym, where he is offered to choose one of the `n` keys to available lockers. The key with the number `i` written on it opens the locker with number `aᵢ`. **Each key opens exactly one locker, and each locker has at most one key.**

The lockers are arranged in blocks of three: **white, blue, white**. For example, consider the first `6` lockers: locker `1` is white, locker `2` is blue, locker `3` is white, locker `4` is **white again**, locker `5` is blue, and locker `6` is white. Help Dima choose the key that opens the **white locker with the smallest number**.

If none of the offered keys opens a white locker, output `-1`.

## Input

Each test contains multiple test cases. The first line contains a single integer `t` `(1 ≤ t ≤ 10⁴)`  — the number of test cases. The description of the test cases follows.

The first line of each test case contains an integer `n` ( `1 ≤ n ≤ 5` ) — the number of offered keys.

The second line of each test case contains `n` integers `a₁, a₂ …, aₙ` ( `1 ≤ aᵢ ≤ 15` ) — the numbers of the lockers opened by the corresponding keys.

## Output

Output the minimum number of a white locker that can be opened by one of the offered keys. If there is no key to a white locker, output `-1`.

## Examples

**Example:**

```
4
5
5 3 4 1 2
1
1
3
2 5 8
3
9 10 15
```

**Output:**

```
1
1
-1
9
```

## Note

In the first test case, Dima has keys to lockers numbered `5`, `3`, `4`, `1`, and `2`. Among these lockers, numbers `1`, `3`, and `4` are white. The smallest of these numbers is `1`, so it is the answer for the first case.

In the third test case, all lockers with available keys are blue. Therefore, there is no suitable key, and the answer is `-1`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2295/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
