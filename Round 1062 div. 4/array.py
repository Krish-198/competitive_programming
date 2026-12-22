primes = [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53]
def smallest_coprime(s1):
    for p in primes:
        if s1 % p != 0:
            return p
    return 59

t=int(input())
for i in range(t):
    n=int(input())
    a=list(map(int,input().split()))
    smallest = min(smallest_coprime(v) for v in a)
    print(smallest)


