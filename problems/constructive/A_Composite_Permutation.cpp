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

    // Queremos encontrar uma permutacao tal que todos sejam composite
    // nao primo
    // Basta o primeiro nao ser primo, ou seja:

    /*
    1-> -1
    2-> -1
    3-> -1
    4-> -1
    */

    if (n < 4) {
        cout << -1 << endl;
        return;
    }
    if (n == 4) {
        cout << "4 3 2 1" << endl;
        return;
    }

    vector<int> ans(n);
    ans[0] = 4;
    ans[1] = 3;
    ans[2] = 5;
    ans[3] = 1;
    ans[n-1] = 2;

    int cnt = 6;

    for (int i = 4; i < n-1; i++) {
        ans[i] = cnt++;
    }

    forn(i,n)
        cout << ans[i] << " ";
    cout << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}