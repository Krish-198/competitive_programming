def count_spots(f, x, d):
    total = 0

    # left area: from 0 up to (first friend - d)
    L = 0
    R = f[0] - d
    total += max(0, R - L + 1)

    # between each pair of neighbours
    for i in range(len(f) - 1):
        L = f[i] + d    # uses f[i] and d
        R = f[i+1] - d    # uses f[i+1] and d
        total += max(0, R - L + 1)

    # right area: from (last friend + d) up to x
    L = f[-1] + d
    R = x
    total += max(0, R - L + 1)

    return total
def get_positions(f, x, d, k):
    ranges = []
    ranges.append((0, f[0] - d))                  # left
    for i in range(len(f) - 1):
        ranges.append((f[i] + d, f[i+1] - d))     # between
    ranges.append((f[-1] + d, x))                 # right

    ans = []
    for L, R in ranges:
        for p in range(L, R + 1):
            if len(ans) == k:
                return ans
            ans.append(p)
    return ans



t=int(input())
for i in range(t):
    n, k, x = map(int, input().split())
    f = list(map(int, input().split()))
    f.sort()
    lo = 1
    hi = x
    best = 0
    while lo <= hi:
        mid = (lo + hi) // 2
        if count_spots(f, x, mid) >= k:          # does distance mid give enough spots?
            best = mid   # mid works, remember it
            lo = mid + 1     # try bigger
        else:
            hi = mid - 1     # mid is too big, try smaller
    if best == 0:
        ans = list(range(k))           # positions 0, 1, ..., k-1
    else:
        ans = get_positions(f, x, best, k)
    print(" ".join(map(str, ans)))









