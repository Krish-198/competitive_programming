// Codeforces 1971B: Different String
// https://codeforces.com/contest/1971/problem/B
// C++ translation of my Python solution (differentstring.py).
// The Python line each part comes from is in the comments.

#include <iostream>
#include <string>
#include <algorithm>   // sort
#include <set>
using namespace std;

void solve() {                                  // Python: def solve():
    string s;
    cin >> s;                                   // Python: s = input().strip()

    string sorted_s = s;
    sort(sorted_s.begin(), sorted_s.end());     // Python: sorted_s = "".join(sorted(s))
    // In C++, sort changes the string itself, so I copy s first.

    if (sorted_s == s) {                        // Python: if sorted_s == s:
        set<char> letters(s.begin(), s.end());
        if (letters.size() == 1) {              // Python: if len(set(s)) == 1:
            cout << "NO\n";                     // Python: print("NO")
        } else {
            string r = s;
            sort(r.rbegin(), r.rend());         // Python: "".join(sorted(s, reverse=True))
            cout << "YES\n" << r << "\n";
        }
    } else {
        cout << "YES\n" << sorted_s << "\n";    // Python: print("YES") and print(sorted_s)
    }
}

int main() {
    ios::sync_with_stdio(false);                // fast input, like sys.stdin.readline
    cin.tie(nullptr);

    int t;
    cin >> t;                                   // Python: t = int(input())
    while (t--) {                               // Python: for i in range(t):
        solve();
    }
    return 0;
}
