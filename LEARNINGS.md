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
| Print a list on one line, space separated | `print(" ".join(map(str, a)))` | C. Magic Wand |
| Check a list with flags and stop early | `for v in a: ... if found_a and found_b: break` | C. Magic Wand |
| A function that answers yes or no | `def check(arr): ... return True/False`, then `if check(arr):` | C. Magic Wand |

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

<details>
<summary>✏️ My whiteboard sketch</summary>
<br>
<img src="Round%201062%20div.%204/sketches/B_your_name_sketch.png" alt="Sketch for B. Your Name" width="550">
</details>

---

### C. Isamatdin and His Magic Wand! ✅

🔗 [Problem](https://codeforces.com/contest/2167/problem/C)  ·  📄 [My solution](Round%201062%20div.%204/magicwand.py)  ·  🗓️ 21 Dec 2026  ·  🪄 First problem where the trick was a proof, not a formula

**The problem in one line:** A wand can only swap an odd number with an even one. What's the smallest arrangement (in dictionary order) you can reach?

**💡 Key idea:**
- If **every number has the same parity** (all odd or all even), the wand can't make a single swap, so the answer is the array unchanged.
- If there's **at least one odd and one even**, the odd number can act as a **helper** to swap two evens (and an even can help swap two odds). That means *any* two numbers can be swapped, so *any* order is reachable, and the smallest one is simply the **sorted** array.

**🪄 The helper trick:** swapping 4 and 2 (both even) using the 3 (odd):

```
4 3 2   start
3 4 2   swap 4 and 3
2 4 3   swap 3 and 2
2 3 4   swap 4 and 3   → 4 and 2 swapped, 3 is back in the middle
```

<details>
<summary>✏️ My whiteboard sketch</summary>
<br>
<img src="Round%201062%20div.%204/sketches/C_magic_wand_sketch.png" alt="Sketch for C. Magic Wand" width="450">
</details>

**🐍 Python I learnt:**
- "Lexicographically smallest" means dictionary order: the smallest possible number first, then the next, and so on.
- Writing a function that **returns** True or False, and checking it with `if z:` instead of `if z == True:`.
- Using two flags (`odd`, `even`) and a `break` to stop the loop as soon as both are found.
- `print(" ".join(map(str, a)))` prints a list as `1 2 3`. A plain `print(a)` gives `[1, 2, 3]`, which is a Wrong Answer.

**🐞 Mistakes I made:**
- My first try at the helper trick swapped the 4 and the 2 directly, but they're both even, so the wand can't do that. Every swap had to include the 3.
- Read only one line per test case, forgetting the line with `n`. Also used `n` for the test count when the problem uses `n` for the number of toys, so I renamed it to `t`.
- Printed the list with brackets and commas.
- Ran the program before **saving** the file, so Python ran an empty file and printed nothing.

**🎯 Takeaway:** When a rule limits what you can do, test it on a tiny example by hand. Once I saw the helper trick work on `4 3 2`, the whole problem turned into "can I sort or not?"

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
