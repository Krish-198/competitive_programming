n=int(input())
for i in range(n):
    a = list(map(int, input().split()))
    if a[0]==a[1] and a[1]==a[2] and a[2]==a[3]:
        print("YES")
    else:
        print("NO")