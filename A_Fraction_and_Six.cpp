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
    int n, m;
    cin >> n >> m;
    string p, q;
    cin >> p >> q;

    int flag = 0;

    forn(i,n) {
        if (p[i] == 's') {p.erase(i,1); flag++; break;}
    }

    forn(i,n) {
        if (p[i] == 'i') {p.erase(i,1); flag++; break;}
    }

    forn(i,n) {
        if (p[i] == 'x') {p.erase(i,1); flag++; break;}
    }

    sort(all(p));
    sort(all(q));

    if (p == q && flag == 3) cout << "YES" << endl;
    else cout << "NO" << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}