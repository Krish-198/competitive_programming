// Codeforces 1062E: khba Loves to Sleep!
// https://codeforces.com/contest/2167/problem/E
// C++ translation of my Python solution (khbasleep.py).
// The Python line each part comes from is in the comments.

#include <iostream>
#include <vector>
#include <algorithm>   // sort and max
#include <utility>     // pair
using namespace std;

// long long = a 64 bit integer. Python ints never overflow, C++ ints do.
// f[i] + d can reach 2 * 10^9, which is too big for a normal int.
typedef long long ll;

// Python: def count_spots(f, x, d):
ll count_spots(const vector<ll>& f, ll x, ll d) {
    ll total = 0;

    // left area: 0 up to first friend - d
    ll L = 0, R = f[0] - d;
    total += max(0LL, R - L + 1);

    // between each pair of neighbours
    for (size_t i = 0; i + 1 < f.size(); i++) {
        L = f[i] + d;
        R = f[i + 1] - d;
        total += max(0LL, R - L + 1);
    }

    // right area: last friend + d up to x
    L = f.back() + d;      // Python: f[-1]
    R = x;
    total += max(0LL, R - L + 1);

    return total;
}

// Python: def get_positions(f, x, d, k):
vector<ll> get_positions(const vector<ll>& f, ll x, ll d, ll k) {
    vector<pair<ll, ll>> ranges;
    ranges.push_back({0, f[0] - d});                       // left
    for (size_t i = 0; i + 1 < f.size(); i++)
        ranges.push_back({f[i] + d, f[i + 1] - d});        // between
    ranges.push_back({f.back() + d, x});                   // right

    vector<ll> ans;
    for (auto [L, R] : ranges) {                           // Python: for L, R in ranges:
        for (ll p = L; p <= R; p++) {                      // Python: for p in range(L, R + 1):
            if ((ll)ans.size() == k) return ans;
            ans.push_back(p);                              // Python: ans.append(p)
        }
    }
    return ans;
}

int main() {
    // Fast input and output (C++'s version of sys.stdin)
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;                                  // Python: t = int(input())
    while (t--) {                              // Python: for i in range(t):
        ll n, k, x;
        cin >> n >> k >> x;                    // Python: n, k, x = map(int, input().split())
        vector<ll> f(n);
        for (auto& v : f) cin >> v;            // read the n friends
        sort(f.begin(), f.end());              // Python: f.sort()

        // binary search for the biggest distance that still fits k teleports
        ll lo = 1, hi = x, best = 0;
        while (lo <= hi) {
            ll mid = (lo + hi) / 2;            // Python: //  (integer division is the default for ints)
            if (count_spots(f, x, mid) >= k) {
                best = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }

        vector<ll> ans;
        if (best == 0) {
            for (ll i = 0; i < k; i++) ans.push_back(i);   // Python: list(range(k))
        } else {
            ans = get_positions(f, x, best, k);
        }

        // Python: print(" ".join(map(str, ans)))
        for (size_t i = 0; i < ans.size(); i++)
            cout << ans[i] << (i + 1 < ans.size() ? ' ' : '\n');
    }
    return 0;
}
