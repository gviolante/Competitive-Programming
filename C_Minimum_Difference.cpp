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
    int n, s;
    cin >> n >> s;

    int menor_soma = (n*(n+1))/2;
    int diff_min = n-1;

    if (s < menor_soma) {cout << -1 << endl; return;}
    else if (s == menor_soma) { forn(i,n) cout << i+1 << " "; cout << endl; return; }
    else { 
        int diff = s - menor_soma;
        int inc = diff / n;
        int resto = diff % n;

        vector<int> ans(n);
        forn(i,n) ans[i] = i+1;


        for (int i = 0; i < n; i++) 
            ans[i] += inc;
        for (int i = n-1; i >= 0 && resto > 0; i--, resto--)
            ans[i] += 1;
        
        forn(i,n) cout << ans[i] << " ";
        cout << endl;
    }

    // Diferenca entre max e min MENOR POSSIVEL
    // Todos diferentes
    // É interessante que seja uma sequência num primeiro momento
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}