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
    int n, k;
    cin >> n >> k;

    if (k > n+1) { cout << "NO" << endl; return; }

    // O XOR final sempre termina em zero, pois potencias de 2 seguem esse padrao
    // 1000000000... (como construimos isso?)
    // N determina o numero alvo
    // K determina o minimo da sequencia
    
    // Multiplicar por 2, significa adicionar um 0 a direita
    // Precisamos de uma quantidade par de uns, em todas as colunas
    // Se cada um tem que ser o proximo na seq, entao SEMPRE shiftamos 1 pra esquerda (adicionamos um 0, SEMPRE)

    vector<int> ans(n+1);
    ans[0] = 1;
    ans[1] = 3;
    for (int i = 2; i < ans.size(); i++) {
        ans[i] = ans[i-1] * 2;
    }
    
    cout << "YES" << endl;
    cout << n+1 << endl;
    forn(i,n+1) cout << ans[i] << " ";
    cout << endl;
    // O TAMANHO DA STRING EH SEMPRE MENOR OU IGUAL A N
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}