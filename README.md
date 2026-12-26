# 🏆 Competitive Programming

My solutions to competitive programming problems, plus a log of what I learnt from each one.

![Codeforces](https://img.shields.io/badge/Codeforces-KrishSethi-1F8ACB?logo=codeforces&logoColor=white)
![Python](https://img.shields.io/badge/Python-3-3776AB?logo=python&logoColor=white)
![Solved](https://img.shields.io/badge/problems%20solved-7-brightgreen)

**Codeforces profile:** [KrishSethi](https://codeforces.com/profile/KrishSethi)

---

## 📊 Progress

| # | Problem | Contest | Key idea | Solution | Verdict |
|:-:|:--|:--|:--|:-:|:-:|
| 1 | [A. Square?](https://codeforces.com/contest/2167/problem/A) | Round 1062 (Div. 4) | All four sticks must be equal | [Square.py](Round%201062%20div.%204/Square.py) | ✅ Accepted |
| 2 | [B. Your Name](https://codeforces.com/contest/2167/problem/B) | Round 1062 (Div. 4) | Anagram check with `sorted()` | [yourname.py](Round%201062%20div.%204/yourname.py) | ✅ Accepted |
| 3 | [C. Isamatdin and His Magic Wand!](https://codeforces.com/contest/2167/problem/C) | Round 1062 (Div. 4) | Odd and even present → any order is reachable, so sort | [magicwand.py](Round%201062%20div.%204/magicwand.py) | ✅ Accepted |
| 4 | [D. Yet Another Array Problem](https://codeforces.com/contest/2167/problem/D) | Round 1062 (Div. 4) | Smallest prime that doesn't divide some `a_i`; it's always ≤ 53 | [array.py](Round%201062%20div.%204/array.py) | ✅ Accepted |
| 5 | [E. khba Loves to Sleep!](https://codeforces.com/contest/2167/problem/E) | Round 1062 (Div. 4) | Binary search on the answer: biggest distance that still fits k teleports | [khbasleep.py](Round%201062%20div.%204/khbasleep.py) | ✅ Accepted |
| 6 | [A. My First Sorting Problem](https://codeforces.com/contest/1971/problem/A) | Round 944 (Div. 4) | Print `min(x, y)` then `max(x, y)` | [firstsorting.py](Round%20944%20div.%204/firstsorting.py) | ✅ Accepted |
| 7 | [B. Different String](https://codeforces.com/contest/1971/problem/B) | Round 944 (Div. 4) | All letters same → NO; else sort, and if that gives back `s`, sort in reverse | [differentstring.py](Round%20944%20div.%204/differentstring.py) | ✅ Accepted |

📚 **What I learnt from each problem is in the [Learning Log](LEARNINGS.md).**

### ⚙️ C++ versions

Some problems also have a C++ file next to the Python one. Each is a **translation of my own Python solution**, with the matching Python line written as a comment beside the C++ code, so I can learn C++ by comparing the two.

| Problem | Python (my solution) | C++ (translated from it) |
|:--|:-:|:-:|
| E. khba Loves to Sleep! | [khbasleep.py](Round%201062%20div.%204/khbasleep.py) | [khbasleep.cpp](Round%201062%20div.%204/khbasleep.cpp) |
| A. My First Sorting Problem | [firstsorting.py](Round%20944%20div.%204/firstsorting.py) | [firstsorting.cpp](Round%20944%20div.%204/firstsorting.cpp) |
| B. Different String | [differentstring.py](Round%20944%20div.%204/differentstring.py) | [differentstring.cpp](Round%20944%20div.%204/differentstring.cpp) |

---

## 📁 How this repo is organised

```
Comp Programing/
├── README.md          ← you are here
├── LEARNINGS.md       ← notes and lessons from every problem
├── template.py        ← starting code I copy for every new problem
├── Round 1062 div. 4/
│   ├── Square.py          ← solution to A
│   ├── inputsquare.txt    ← sample input for A
│   ├── yourname.py        ← solution to B
│   ├── inputyourname.txt  ← sample input for B
│   ├── magicwand.py       ← solution to C
│   ├── inputmagicwand.txt ← sample input for C
│   ├── array.py           ← solution to D
│   ├── inputarray.txt     ← sample input for D
│   ├── khbasleep.py       ← solution to E
│   ├── khbasleep.cpp      ← C++ translation of E
│   ├── inputkhbasleep.txt ← sample input for E
│   └── sketches/          ← my whiteboard drawings
└── Round 944 div. 4/
    ├── firstsorting.py            ← solution to A
    ├── firstsorting.cpp           ← C++ translation of A
    ├── inputfirstsorting.txt      ← sample input for A
    ├── differentstring.py         ← solution to B
    ├── differentstring.cpp        ← C++ translation of B
    └── inputdifferentstring.txt   ← sample input for B
```

Each contest gets its own folder, and every new solution starts as a copy of `template.py`. Inside it, every problem has a solution file and a text file with the sample input, and my whiteboard sketches go in `sketches/`.

---

## 🧪 How I test a solution

1. Copy the sample input from the problem page into an `input<problem>.txt` file.
2. Run the solution with the file fed in as input:
   ```bash
   python3 Square.py < inputsquare.txt
   ```
3. Compare the output with the sample output on the problem page.
4. Save the file first (or turn on **File → Auto Save** in VS Code)!
5. Submit on Codeforces using **PyPy 3 (64bit)**.

> The arrow points the way the data flows: `< file` feeds the file **into** the program. Never use `>`, which overwrites the file!

### Running a C++ file

C++ has one extra step: the code must be **compiled** (turned into a program) before it can run.

```bash
g++ -std=c++17 firstsorting.cpp          # compile: makes a program called a.out
./a.out < inputfirstsorting.txt          # run it with the sample input
```

- Compile again every time you change the `.cpp` file, or you'll run the old version.
- `a.out` is in `.gitignore`, so the compiled program never gets committed.
- On Codeforces, submit C++ with **GNU G++20** (or the newest G++ option).

---

## 🛠️ Tools

**Language:** Python 3  ·  **Editor:** VS Code  ·  **Sketching problems:** [Excalidraw](https://excalidraw.com)
