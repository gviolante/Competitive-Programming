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
    int x,y,z;
    cin >> x >> y >> z; // Pedra, tesoura, papel

    int b = max({x,y,z});
    int s = x+y+z;

    // Pedra -> S papeis
    if (x == b) {
        forn(i,s)
            cout << "P";
        cout << endl;
        return;
    }

    // Tesoura -> S pedras
    if (y == b) {
        forn(i,s)
            cout << "R";
        cout << endl;
        return;
    }

    // Pedra -> S papeis
    if (z == b) {
        forn(i,s)
            cout << "S";
        cout << endl;
        return;
    }
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}