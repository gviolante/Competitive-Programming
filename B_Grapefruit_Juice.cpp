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
    int n, k, p;
    cin >> n >> k >> p;

    vector<int> a(n);
    forn(i,n) cin >> a[i];

    // Algorithm 1: juice + grapefruits
    int jpoints_juice = n/k * p; // Plus the remaining grapefruits
    sort(all(a));
    for (int i = n-1; i > n - 1 - n%k; i--) {
        jpoints_juice += a[i];
    }
    
    // Algorithm 2: eat the whole thing (la ele rapaz)
    int jpoints_fruit = 0;
    forn(i,n) jpoints_fruit += a[i];

    // We may need another stragegy (study example 7)
    // A simple greedy will work
    int jpoints = 0;
    int temp = 0;
    bool last_juice = false;
    forn(i,n) {
        temp += a[i];

        // Make juice 
        if ((i+1) % k == 0 and p > temp) {jpoints += p; temp = 0; last_juice = true;}
        // Eat fruits
        else if ((i+1) % k == 0 and p <= temp) {jpoints += temp; temp = 0; last_juice = false;} 
    }
    if (!last_juice) jpoints += temp;

    cout << max({jpoints_fruit, jpoints_juice, jpoints}) << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}