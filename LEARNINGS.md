# 📚 Learning Log

What I learnt from every problem I solved: the key idea, the Python I used, and the mistakes I made along the way (so I don't make them twice).

← [Back to README](README.md)

---

## 🧰 My toolkit so far

The patterns I've picked up that keep coming back:

| Pattern | Code | First used in |
|:--|:--|:--|
| Read the number of test cases and loop | `n = int(input())`<br>`for _ in range(n):` | A. Square? |
| Read a line of numbers into a list | `a = list(map(int, input().split()))` | A. Square? |
| Read two strings from one line | `s, t = input().split()` | B. Your Name |
| Check if two strings are anagrams | `sorted(s) == sorted(t)` | B. Your Name |
| Test with a sample input file | `python3 file.py < input.txt` | A. Square? |

---

## 🟩 Round 1062 (Div. 4)

### A. Square? ✅

🔗 [Problem](https://codeforces.com/contest/2167/problem/A)  ·  📄 [My solution](Round%201062%20div.%204/Square.py)  ·  🗓️ 19 Dec 2026  ·  ⭐ My first ever Accepted!

**The problem in one line:** Given 4 sticks that can't be broken or bent, can they form a square?

**💡 Key idea:** A square has 4 equal sides, and each stick has to be one whole side. So the answer is YES only if all four lengths are equal. Two matching pairs, like `1 2 1 2`, only make a rectangle.

**🐍 Python I learnt:**
- `input()` reads a whole line as text, `.split()` breaks it at the spaces, `map(int, ...)` turns each piece into a number, and `list(...)` collects them so I can use `a[0]`, `a[1]` and so on.
- Joining conditions with `and`: `a[0] == a[1] and a[1] == a[2] and a[2] == a[3]`
- Python's `map()` is **not** a hashmap. In Python, a hashmap is a `dict`.

**🐞 Mistakes I made:**
- A `while n > 0:` loop that never lowered `n`, so it would run forever. A `for` loop counts for me.
- Reading the input **before** the loop, so only the first test case was read. Each test case needs its own read **inside** the loop.
- Wrote `else;` instead of `else:`.
- Wrote `a[3] == [4]` (comparing a number with a list, always False). There's also no `a[4]`, because Python counts from 0.

**🎯 Takeaway:** Work out the condition on paper first. Then the code is just turning that condition into an `if`.

---

### B. Your Name ✅

🔗 [Problem](https://codeforces.com/contest/2167/problem/B)  ·  📄 [My solution](Round%201062%20div.%204/yourname.py)  ·  🗓️ 20 Dec 2026  ·  ⚡ First submission on PyPy 3

**The problem in one line:** Can the letter cubes in string `s` be rearranged to spell the name `t`?

**💡 Key idea:** It's an **anagram** check. Every letter has to appear the same number of times in `s` and `t`. Just having the same letters isn't enough: `aab` and `abb` use the same letters but in different amounts.

**🐍 Python I learnt:**
- `sorted("krc")` gives `['c', 'k', 'r']`. If two strings are anagrams, their sorted letters are identical.
- Writing my own function with `def`, and defining it **above** the code that uses it, because Python runs from top to bottom.
- When a test case spans two lines, I still have to read the first line (the length) even if I don't need it, or the next `input()` grabs the wrong line.

**🐞 Mistakes I made:**
- Typed `python` on my Mac, which needs `python3`.
- Used `>` instead of `<`, which **wiped my input file**. `>` writes output into a file, `<` feeds a file in.

**🎯 Takeaway:** Sketching the problem in Excalidraw first made the idea obvious. Also, the arrow points the way the data flows.

---

<!-- Template for the next problem:

### C. Problem Name ✅

🔗 [Problem](link)  ·  📄 [My solution](path)  ·  🗓️ date

**The problem in one line:**

**💡 Key idea:**

**🐍 Python I learnt:**
-

**🐞 Mistakes I made:**
-

**🎯 Takeaway:**

-->
