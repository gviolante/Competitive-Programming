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
    vector<int> a(n);
    forn(i,n)
        cin >> a[i];

    // Devemos escolher o elemento a(i) tal que tem mais multiplos no vetor, como computamos isso de forma eficiente?
    // Resposta: N - maior_numero_multiplos;

    vector<int> numero_multiplos(n, 0);
    for (int i = 0; i < n; i++) {

        int atual = a[i];
        for (int j = 0; j < n; j++){
            if (a[j] % atual == 0) numero_multiplos[i]++;
        }
    }

    int max = numero_multiplos[0];
    forn(i,n){
        if (numero_multiplos[i] > max)
            max = numero_multiplos[i];
    }
    cout << n - max << endl;
    return;
}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}