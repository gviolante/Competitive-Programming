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
    vector<int> a(n);
    forn(i,n)
        cin >> a[i];

    // Atencao a massa inicial 10^3
    // Nao eh possivel quando a soma eh igual a N (quando so tem 1);
    
    int sum = 0;
    forn(i,n)
        sum += a[i];

    if (sum == n) { cout << -1 << endl; return; }
    
    // Se tiver alguem diff de 1 nao nas beiradas: ans = sum-1
    // Se o unico caso das beiradas for 
    // 1 1 1 4 (sum = 7) -> ans = sum - (n-1)
    // 4 1 1 4
    // 1 1 2 1
    for (int i = 1; i < n-1; i++) {
        if (a[i] > 1) { cout << sum-1 << endl; return; }
    }
    cout << sum - (n-1) << endl;
    return;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}