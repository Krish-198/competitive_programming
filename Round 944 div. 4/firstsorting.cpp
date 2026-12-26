// Codeforces 1971A: My First Sorting Problem
// https://codeforces.com/contest/1971/problem/A
// C++ translation of my Python solution (firstsorting.py).
// The Python line each part comes from is in the comments.

#include <iostream>
#include <algorithm>   // min and max
using namespace std;

void solve() {                         // Python: def solve():
    int x, y;
    cin >> x >> y;                     // Python: x, y = map(int, input().split())
    int l = min(x, y);                 // Python: l = min(x, y)
    int r = max(x, y);                 // Python: r = max(x, y)
    cout << l << " " << r << "\n";     // Python: print(l, r)
}

int main() {
    ios::sync_with_stdio(false);       // fast input, like sys.stdin.readline
    cin.tie(nullptr);

    int t;
    cin >> t;                          // Python: t = int(input())
    while (t--) {                      // Python: for i in range(t):
        solve();
    }
    return 0;
}
