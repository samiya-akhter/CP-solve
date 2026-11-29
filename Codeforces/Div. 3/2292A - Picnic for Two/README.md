# A. Picnic for Two
 
| Field | Value |
|---|---|
| **Contest** | [2292](https://codeforces.com/contest/2292) |
| **Problem** | [2292A — Picnic for Two](https://codeforces.com/contest/2292/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | implementation, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Sunny and Aubrey decided to spend the day together and have a picnic. They started their morning by preparing a dessert and baked a large, round sweet toast, pre-cut into `l` equal slices numbered from `0` to `l-1` in clockwise order.

The friends decided to decorate it with fresh berries: 

 - Aubrey is in charge of strawberries. She places one berry every `a` slices, starting from slice `0` (that is, at positions `0, a mod l, 2a mod l, …` ), until she returns to an already visited slice.
- Sunny is in charge of blueberries. He places one berry every `b` slices, starting from slice `0` (that is, at positions `0, b mod l, 2b mod l, …` ), until his placement cycle repeats as well.

A slice of toast is considered *ideal* if it ends up with both a strawberry and a blueberry on it. Count the total number of ideal slices on the toast.

## Input

Each test consists of multiple test cases. The first line contains an integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of test cases. The description of the test cases follows.

Each of the next `t` lines contains three integers `l`, `a`, and `b` ( `2 ≤ l ≤ 22`, `1 ≤ a, b ≤ 21` ) — the number of slices in the toast and the steps with which Aubrey and Sunny place their berries.

## Output

For each test case, print a single integer — the number of ideal slices on the toast.

## Examples

**Example:**

```
5
6 2 3
10 4 7
5 1 1
4 10 21
15 20 8
```

**Output:**

```
1
5
5
2
3
```

## Note

In the first test case the strawberries are on slices `0,2,4`, and the blueberries are on slices `0,3`. Only slice `0` has both berries.

In the second test case Aubrey visits slices `0,4,8,2,6`. With a step of `7`, Sunny visits slices `0,7,4,1,8,5,2,9,6,3`. All five slices on which Aubrey placed a strawberry receive both berries.

In the fourth test case, the steps `10` and `21` are equivalent to steps `2` and `1` modulo `4`. Both berries appear on slices `0` and `2`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2292/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
