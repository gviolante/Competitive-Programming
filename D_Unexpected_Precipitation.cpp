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
    vector<int> pleft(n), pright(n);
    forn(i,n) cin >> pleft[i];
    forn(i,n) cin >> pright[i];

    // The one of left chooses if he's going to buy or no and than change
    // They know the prices, so they know the optimal choices (we're NOT using greedy here)
    // SUNNY ->  left
    // AUBREY -> right

    // E se eu fizer uma DP pra cada lado?
    /*
        OTIMO DO SUNNY
        OTIMO DO AUBREY
    */
    vector<int> dp_left(n), dp_right(n);
    forn(i,n) {

    }


}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}