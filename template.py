# Template for Codeforces problems
# Copy this file for each new problem, then fill in solve().

import sys

input = sys.stdin.readline   # much faster than the normal input() for big inputs


def solve():
    n = int(input())                        # one number on a line
    a = list(map(int, input().split()))     # a line of numbers
    # s = input().strip()                   # a line of text (strip removes the newline)

    # ... work out the answer here ...
    ans = 0

    print(ans)
    # print(" ".join(map(str, a)))          # print a list on one line
    # print("YES" if ok else "NO")          # yes or no answers


t = int(input())                            # number of test cases
for _ in range(t):
    solve()
