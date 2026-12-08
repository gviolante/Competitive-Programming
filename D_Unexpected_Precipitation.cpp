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

    // Custo beneficio de compra
    vector<int> c(n);
    forn(i,n) c[i] = pleft[i] - pright[i];

    // A DP guarda o melhor saldo final que o jogador consegue computar
    // dp[n] = 0;
    // dp[n-1] = max(0, c[i])

    // Dois cenários possíveis
    // 1: Compra c[i] e garante dp[i+1]
    // 2: Nao compra c[i] e garente -dp[i+1]

    // dp[i] = max(c[i] + dp[i+1], -dp[i+1])

    vector<int> dp(n+1, 0);
    for (int i = n-1; i >= 0; i--)
        dp[i] = max(c[i] + dp[i+1], -dp[i+1]);
    
    if (dp[0] == 0) cout << "Draw";
    if (dp[0] > 0) cout << "Sunny";
    if (dp[0] < 0) cout << "Aubrey";
    cout << endl;
    

}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}