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
| GCD / HCF of two numbers | `import math` then `math.gcd(a, b)` | D. Array Problem |
| Smallest result of a function over a list | `min(f(v) for v in a)` | D. Array Problem |
| Experiment in code to find a pattern | a quick `while` loop that tries x = 2, 3, 4… | D. Array Problem |
| Binary search on the answer | `while lo <= hi:` → `mid = (lo + hi) // 2` → `lo = mid + 1` or `hi = mid - 1` | E. khba Sleeps |
| Count whole numbers from L to R (could be empty) | `max(0, R - L + 1)` | E. khba Sleeps |
| Last item of a list | `f[-1]` | E. khba Sleeps |
| Stop collecting once you have enough | `if len(ans) == k: return ans` | E. khba Sleeps |
| Fast input for every problem | `import sys` then `input = sys.stdin.readline` (my `template.py`) | 944 A. First Sorting |
| Print two values on one line | `print(a, b)` | 944 A. First Sorting |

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

### D. Yet Another Array Problem ✅

🔗 [Problem](https://codeforces.com/contest/2167/problem/D)  ·  📄 [My solution](Round%201062%20div.%204/array.py)  ·  🗓️ 22 Dec 2026  ·  🔢 First number theory problem

**The problem in one line:** Find the smallest x ≥ 2 that shares no common factor (gcd = 1) with at least one number in the array.

**💡 Key idea:**
- "At least one" means I can handle **each number on its own** and take the **smallest** answer.
- For one number `a`, the answer is the **smallest prime that does not divide `a`**. I found this by experimenting in code: 1 → 2, 10 → 3, 6 → 5, 30 → 7, 210 → 11.
- It's always a prime, because if a composite like 4 were coprime to `a`, its prime factor 2 would be too, and 2 is smaller.
- **The answer is never more than 53.** Multiplying 2 × 3 × 5 × … × 53 goes past 10^18, so no `a` in range can be divisible by all of those primes. That's also why the answer is **never −1**.

**🔢 Finding the bound:**

```
product of primes up to 47  ≈ 6.1 × 10^17   (still ≤ 10^18)
product of primes up to 53  ≈ 3.3 × 10^19   (> 10^18!)
```

So the code only ever needs to check 16 primes per number.

<details>
<summary>✏️ My whiteboard sketch</summary>
<br>
<img src="Round%201062%20div.%204/sketches/D_array_sketch.png" alt="Sketch for D. Yet Another Array Problem" width="550">
</details>

**🐍 Python I learnt:**
- GCD is the same as HCF from school, and `math.gcd(a, b)` works it out.
- Using code to **experiment**: a small loop that tries x = 2, 3, 4… showed me the pattern before I knew the maths.
- `min(smallest_coprime(v) for v in a)` runs a function on every item and keeps the smallest result.
- VS Code's Pylance warned that my function "might return None" because it had no `return` after the loop, so I added one with a comment explaining it's never reached.

**🐞 Mistakes I made:**
- First wrote the rule backwards ("smallest prime that **divides** `a`"). Checking it against my own table showed it was the opposite.
- Looped over the parameter instead of over the `primes` list in my function.
- Passed the **whole list** to a function that expects **one number** (`list % p` would crash).
- Forgot the `n` line in each test case again, the same mistake as in C!

**🎯 Takeaway:** When the maths isn't obvious, run small experiments and look for a pattern, then ask how big the answer can possibly get. Finding the bound of 53 turned a scary "up to 10^18" problem into checking 16 primes.

---

### E. khba Loves to Sleep! ✅

🔗 [Problem](https://codeforces.com/contest/2167/problem/E)  ·  📄 [My solution](Round%201062%20div.%204/khbasleep.py)  ·  🗓️ 23 Dec 2026  ·  🔍 First binary search problem

**The problem in one line:** Place k teleports on the line from 0 to x so that the closest any friend gets to a teleport is as far as possible, then print the positions.

**💡 Key idea:**
- Flip the question around: *"If every teleport must be at least **d** away from every friend, how many spots are allowed?"*
- **As d gets bigger, the number of allowed spots only goes down.** So there's a cut off: below it there are enough spots, above it there aren't.
- That means I can **binary search on d**, like the guessing game "too high / too low". With x up to 10^9, that's only about 30 guesses instead of a billion.
- To count spots for one d, sort the friends and look at three areas:

| Area | Allowed spots |
|:--|:--|
| Left of the first friend | `0` up to `f[0] - d` |
| Between neighbours `f[i]` and `f[i+1]` | `f[i] + d` up to `f[i+1] - d` |
| Right of the last friend | `f[-1] + d` up to `x` |

- Then print positions from those same areas, **stopping at k**, because one area could hold millions of spots.
- Special case: if even d = 1 doesn't fit, the answer is d = 0, so any k spots work: `0, 1, …, k − 1`.

**🪜 Working it out by hand** (x = 10, one friend at 5):

| d | allowed spots | how many |
|:-:|:--|:-:|
| 5 | 0, 10 | 2 |
| 4 | 0, 1, 9, 10 | 4 |
| 3 | 0, 1, 2, 8, 9, 10 | 6 |

So k = 2 gives d = 5, k = 3 gives d = 4, and k = 6 gives d = 3.

<details>
<summary>✏️ My whiteboard sketch</summary>
<br>
<img src="Round%201062%20div.%204/sketches/E_khba_sketch.png" alt="Sketch for E. khba Loves to Sleep!" width="450">
</details>

**🐍 Python I learnt:**
- The binary search pattern: `lo`, `hi`, `mid`, and keeping `best` whenever `mid` works.
- `max(0, R - L + 1)` counts the whole numbers from L to R and gives 0 when the range is empty.
- `f[-1]` is the last item in a list.
- Returning from inside a loop to stop as soon as I have enough.
- How the same solution looks in **C++**: types like `long long`, `vector`, `push_back`, `cin >>`, and why `int` would overflow here.

**🐞 Mistakes I made:**
- Thought k = 2 gave distance 3, until I drew it and saw both teleports can go at the far ends.
- Mixed up **d** (the distance) and **k** (the number of teleports) while filling in the table.
- Missed rung 10 when counting the right area, which is the kind of off by one slip `R - L + 1` fixes.
- Tried to use one single `L` and `R`, when there's a range for every gap.
- Put the binary search **before** reading the input, and printed the count instead of the positions.

**🎯 Takeaway:** When a problem asks for the **best value**, check whether "does value d work?" is easy to answer and only flips once. If it is, binary search on the answer. This was the hardest problem in the round, and my approach matched the first place finisher's.

---

## 🟦 Round 944 (Div. 4)

### A. My First Sorting Problem ✅

🔗 [Problem](https://codeforces.com/contest/1971/problem/A)  ·  📄 [My solution](Round%20944%20div.%204/firstsorting.py)  ·  🗓️ 24 Dec 2026  ·  🧩 First problem using my template

**The problem in one line:** Given two numbers x and y, print the smaller one and then the larger one.

**💡 Key idea:** Just `min(x, y)` and `max(x, y)`, printed on one line.

**🐍 Python I learnt:**
- Starting from `template.py`, so I only had to change the reading line and the answer. Each test case here is **one line with two numbers**, not `n` and then a list.
- `print(a, b)` prints both values on one line with a space between them.
- The same solution in **C++**: `cin >> x >> y;` and `cout << l << " " << r << "\n";`, where you add the space and newline yourself.

**🐞 Mistakes I made:**
- `cd Round 944 div. 4` gave "too many arguments", because the spaces split the folder name. Quotes fix it: `cd "Round 944 div. 4"`.

**🎯 Takeaway:** With the template ready, an easy problem takes a few minutes. It ran in **62 ms**, my fastest yet.

---

### B. Different String ✅

🔗 [Problem](https://codeforces.com/contest/1971/problem/B)  ·  📄 [My solution](Round%20944%20div.%204/differentstring.py)  ·  🗓️ 26 Dec 2026

**The problem in one line:** Rearrange the letters of `s` into a different string, or say NO if that's impossible.

**💡 Key idea:**
- It's only impossible when **every letter is the same** (`aaaaa`, `d`), because any rearrangement gives back `s`.
- Otherwise, sort the letters. If sorting changes nothing (`xxxxy`, `co`), sort **in reverse** instead. With two or more different letters, A to Z and Z to A can't both equal `s`, so one of them always works.
- Any valid answer is accepted, so my output didn't need to match the sample.

| s | sorted | same as s? | answer |
|:--|:--|:-:|:--|
| codeforces | ccdeefoors | no | ccdeefoors |
| xxxxy | xxxxy | yes | reverse → yxxxx |
| aaaaa | aaaaa | yes, all same | NO |

**🐍 Python I learnt:**
- `set(s)` keeps only the unique letters, so `len(set(s)) == 1` means every letter is the same.
- `sorted()` always returns a **list**, even from a string. `"".join(sorted(s))` turns it back into a string.
- `sorted(s, reverse=True)` sorts from Z to A.

**🐞 Mistakes I made:**
- Compared `sorted(s)` (a list) with `s` (a string). A list never equals a string, so the check was always False.
- At first printed NO whenever the sorted string matched `s`. That's wrong for `xxxxy` and `co`, which can still be rearranged. NO is only for "all letters the same".
- Printed the sorted string in the branch where it was the same as `s`, and dropped the outer `else`, so some strings printed nothing.

**🎯 Takeaway:** Separate the two questions: **is it possible at all?** and **which answer do I print?** Mixing them up caused every bug here.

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
