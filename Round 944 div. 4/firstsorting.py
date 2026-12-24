# Codeforces 1971A: My First Sorting Problem
# https://codeforces.com/contest/1971/problem/A

import sys

input = sys.stdin.readline   

def solve():
    x,y= map(int,input().split())
    l=min(x,y)
    r=max(x,y)

    print(l,r)



t = int(input())                           
for i in range(t):
    solve()
