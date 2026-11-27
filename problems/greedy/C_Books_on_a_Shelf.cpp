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
    vector<int> h(n);
    forn(i,n)
        cin >> h[i];

    sort(all(h));

    vector<int> vec(n);
    int esq = 0;
    int dir = n-1;

    // Montamos o vetor otimo;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            vec[esq] = h[i];
            esq++;
        }
        else {
            vec[dir] = h[i];
            dir--;
        }
    }
    
    vector<int> freq(n, 1);
    int ans = 0;
    int big_left = -1;
    int big_right = -1;

    // Contamos o numero de livros visiveis
    for (int i = 0; i < n; i++) {
        if (vec[i] > big_left and freq[i] != 0) {ans++; big_left = vec[i]; freq[i] = 0;}
    }

    for (int i = n-1; i >= 0; i--) {
        if (vec[i] > big_right and freq[i] != 0) {ans++; big_right = vec[i]; freq[i] = 0;}
    }
    
    
    cout << ans << endl;
    forn(i,n)
        cout << vec[i] << " ";
    cout << endl;

}

// Main
int32_t main() {
    fast_io();
    int t; cin >> t;
    while (t--) solve();
    return 0;
}