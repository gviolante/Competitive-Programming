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
    int n;
    cin >> n;
    string s;
    cin >> s;


    int ans = 0;
    char color = 'R';

    for (int i = 0; i < s.size(); i++) {
        // Before;
        if (color != s[i]) {
            ans++;
            color = s[i];
        }

        // Writes
        // cout << color << ans << " ";

        // After (change color)
        if (color == 'B') {color = 'R'; continue;}
        if (color == 'R') {color = 'B'; continue;}
    }
    cout << ans << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}