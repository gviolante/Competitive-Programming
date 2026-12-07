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
    int l,a,b;
    cin >> l >> a >> b;

    vector<int> vec1(l, 0);
    int i = 0;
    while(true) {
        if (vec1[i] != 0) break;
        vec1[i]++;
        i = (i + a) % l; 
    }

    vector<int> vec2(l, 0);
    i = 0;
    while(true) {
        if (vec2[i] != 0) break;
        vec2[i]++;
        i = (i + b) % l;
    }

    int ans = 0;
    forn(i,l)
        if (vec1[i]+vec2[i] == 2) ans++;
    cout << ans << endl;
    
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}