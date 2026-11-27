/*
    Author: Gabriel Violante
    CF Handle: SUPER_ZOIAO
    Federal University of Minas Gerais (UFMG)
*/

#include <bits/stdc++.h>

using namespace std;

// Definitions and Macros
#define int long long 
#define pb push_back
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

long long fatorial(int num) {
    long long fat = 1;
    for (int i = 1; i <= num; i++) {
        fat *= i;
    }
    return fat;
}

long long combinacao(int n, int r) {
    if (r > n) return 0;
    return fatorial(n) / (fatorial(r) * fatorial(n - r));
}

int valor_trio(int a, int a2, int a4) {
    return (a + a2 - a4);
}

// Problem Solution
void solve() {
    int n;
    cin >> n;

    vector<int> unidades_amor(n);
    forn(i,n)
        cin >> unidades_amor[i];

    // chaves = indices(i);
    // podemos apertar cada chave uma unica vez;
    // quer escolher dois trios que nao compartilhem chaves;
    // e que produzam o mesmo score de unidades de amor
    
    // queremos encontrar o numero de caminhos para escolher dois trios
    vector<int> valor_trios;
    for (int i = 0; i < n-4; i++) {
        valor_trios.push_back( valor_trio(unidades_amor[i], unidades_amor[i+2], unidades_amor[i+4]) );
    }


    cout << valor_trios.size() << endl;
    forn(i,valor_trios.size())
        cout << valor_trios[i] << " ";
    cout << endl;

    vector<int> trios_pares, trios_impares;
    for (int i = 0; i < count; i++)
    {
        if (i%2 == 0) trios_pares.push_back(valor_trios[i]);
        else trios_impares.push_back(valor_trios[i]);
    }
    


}

// Main
int32_t main() {
    fast_io();
    
    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }
    
    return 0;
}