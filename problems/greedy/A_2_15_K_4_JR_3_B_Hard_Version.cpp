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
    int sum = 0;
    forn(i,n) {
        cin >> a[i]; 
        a[i] = pow(2, a[i]);
        sum += a[i];
    }

    sort(all(a), greater<int>());

    int base = a[0], altura = a[1];
    for (int i = 2; i < n; i++) {
        int prox = a[i];

        if ((base + prox) * altura >= base * (altura + prox)) 
            base = base + prox;
        else
            altura = altura + prox;
    }
    
    cout << base * altura << endl;

    //forn(i,n) cout << a[i] << " ";
    //cout << endl << endl;
    //     cout << (sum/2 + sum%2) * sum/2 << endl;
    // Dicas: greedy, bruteforce pelo tamanho de N^3 passa.

    // O problema se resume em maximizar base * altura.
    // Maximizamos b*h diminuindo a distancia entre ambos.
    // Temos que encontrar uma ordem de operações que minimize a diferença de base * altura, mas como fazemos isso?

}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}