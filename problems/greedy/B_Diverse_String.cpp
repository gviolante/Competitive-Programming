/*
    Author: Gabriel Violante
    CF Handle: superzoiao
*/

#include <bits/stdc++.h>

using namespace std;

// Definitions and Macros
#define int long long 

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define forn(i, n) for (int i = 0; i < n; i++)
#define endl '\n'

// Useful Constants
const int INF = 1e18;
const int MOD = 1e9 + 7;

// Fast I/O
void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

// Debugging
void dbg_out() { cerr << endl; }
template<typename Head, typename... Tail> void dbg_out(Head H, Tail... T) { cerr << ' ' << H; dbg_out(T...); }
#ifdef LOCAL
#define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__)
#else
#define dbg(...)
#endif

// Problem Solution
void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int zeros = 0, uns = 0;
    forn(i,n) {
        if (s[i] == '0') zeros++;
        else uns++;
    }

    if (zeros >= uns) {
        zeros += k;
        uns -= k;
    } else {
        uns += k;
        zeros -= k;
    }
    if (uns > n) uns = n;
    if (zeros > n) zeros = n;

    if (uns < 0) uns = 0;
    if (zeros <0) zeros = 0;

    int ans = (uns*(uns+1))/2 + (zeros*(zeros+1))/2 + 1;
    cout << ans << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}