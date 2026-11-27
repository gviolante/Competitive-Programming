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
    int n; cin >> n;
    string s; cin >> s;

    int op = 0;
    int esq = 0;
    int dir = n-1;

    while ((esq <= dir) && (esq < n && dir >= 0)) {

        // primeira posicao igual a ultima?
        // SIM -> progride os indices e passa pra proxima
        if (s[esq] == s[dir]){
            esq++;
            dir--;
            continue;
        }
        // NAO -> FAZ A OPERACAO PEGANDO O MAIOR DE TODOS DENTRO DO DOMINIO
        else {
            int maior = -1;
            for (int i = esq; i <= dir; i++) {
                if (s[i] != s[n-1-i]) maior = max(maior, (int)s[i]);
            }

            char maior_c = maior;
            op++;
            
            for (int i = 0; i < n; i++) {
                if (s[i] == maior_c) s[i] = maior_c-1;
            }
          }
    }
    cout << op << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}