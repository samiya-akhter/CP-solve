# A. Fraction and Six
 
| Field | Value |
|---|---|
| **Contest** | [2278](https://codeforces.com/contest/2278) |
| **Problem** | [2278A — Fraction and Six](https://codeforces.com/contest/2278/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | implementation, sortings, strings |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

You are given two strings `p` and `q`, consisting of lowercase English letters.

Interpret the string `p` as the product of variables written in the numerator of a fraction, and the string `q` as the product of variables written in the denominator. **Each character represents a variable**.

Since multiplication is commutative, the variables in both the numerator and the denominator may be reordered arbitrarily. In addition, any variable that appears in both the numerator and the denominator may be cancelled. Note that a single occurrence of a variable in the denominator can only cancel exactly one occurrence of that variable in the numerator and vice versa.

Determine whether it is possible to simplify the fraction so that the resulting expression is exactly equal to the string `six`. In other words, after performing any number of cancellations and rearrangements, the remaining variables in the numerator must form the string `six`, and no variables may remain in the denominator.

For example, if `p=sinx` and `q=n`, then the variable `n` can be cancelled, leaving `six` in the numerator.

![](https://espresso.codeforces.com/1ac4929438e4908210cb2bb8872c7d6702fcd18f.png)

## Input

The first line of the input contains a single integer `t` ( `1 ≤ t ≤ 100` ) — the number of test cases. The description of each test case follows.

The first line of each test case contains two integers `n` and `m` ( `1 ≤ n, m ≤ 100` ) — the lengths of the strings `p` and `q`, respectively.

The second line of each test case contains a string `p` denoting the numerator of the fraction. It is guaranteed that the length of the string `p` is equal to `n` and that it contains only lowercase English letters.

The third line of each test case contains a string `q` denoting the denominator of the fraction. It is guaranteed that the length of the string `q` is equal to `m` and that it contains only lowercase English letters.

## Output

For each test case, print "`YES`" if you can simplify the fraction so that the resulting expression is exactly equal to the string `six` and "`NO`" otherwise.

You can output "`YES`" and "`NO`" in any case (for example, strings "`yEs`", "`yes`" and "`Yes`" will be recognized as a positive response).

## Examples

**Example:**

```
5
4 1
sinx
n
6 7
xixsms
mixsxim
8 5
fixtures
frute
3 3
abc
def
5 10
sixty
codeforces
```

**Output:**

```
YES
NO
YES
NO
NO
```

## Note

In the first test case, the variable `n` appears in both the numerator and the denominator, so it can be cancelled. The remaining variables in the numerator are `s`, `i`, and `x`, which can be reordered to obtain `six`.

In the second test case, after cancelling all possible common variables, the numerator contains only `s` while the denominator contains only `mi`. Therefore, the fraction cannot be simplified to `six`.

In the third test case, the variables `f`, `r`, `u`, `t`, and `e` can be cancelled from both sides. The remaining variables in the numerator are `s`, `i`, and `x`, which can be reordered to form `six`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2278/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
