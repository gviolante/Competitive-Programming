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

    // Objetivo: encontrar o custo minimo para deixar o vetor com todos os elementos iguais


    // Algo relacionado entre a diferenca entre o maior e o menor
    // Em quem vamos centralizar?
    // operações minimias = maior - menor (pois mais operacoes incorre mais custo)

    // um simples greedy funciona MAS COMO CODAR ISSO?

    int maior = -INF;
    int menor = INF;

    forn(i,n) {
        if (a[i] > maior) maior = a[i];
        if (a[i] < menor) menor = a[i];
    }

    sort(all(a));

    int l = 0, r = n-1;
    int cost = 0, op = maior - menor;

    while(l != r) {
        int cost_l = (l+1) * (a[l+1] - a[l]);
        int cost_r = (n-r) * (a[r] - a[r-1]);

        if (l+1 <= n-r) {
            cost += cost_l;
            l++;
            continue;
        }
        else {
            cost += cost_r;
            r--;
            continue;
        }
    }

    cout << cost << " " << op << endl;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}