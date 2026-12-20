def is_anagram(s1,s2):
    if sorted(s1)==sorted(s2):
        print("YES")
    else:
        print("NO")

#number of test cases(n)
n=int(input())
for i in range(n):
    length=int(input())
    s,t=input().split()
    is_anagram(s,t)












