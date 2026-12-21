def has_both_parrities(s1):
    odd = False
    even = False
    for i in s1:
        if i % 2 == 0:
            even = True
        else:
            odd = True
        if odd and even:
            break
    return odd and even




t=int(input())
for i in range(t):
    n=int(input())
    x=list(map(int, input().split()))
    z=has_both_parrities(x)
    if z:
       print(" ".join(map(str, sorted(x))))
    else:
        print(" ".join(map(str, x)))

