# Codeforces 1971B: Different String
# https://codeforces.com/contest/1971/problem/B

import sys

input = sys.stdin.readline   # much faster than the normal input() for big inputs

def solve():
    s = input().strip()
    sorted_s = "".join(sorted(s))
    if sorted_s == s:
        if len(set(s)) == 1:
            print("NO")
        else:
            print("YES")
            print("".join(sorted(s, reverse=True)))
    else:
        print("YES")
        print(sorted_s)





t = int(input())
for i in range(t):
    solve()
