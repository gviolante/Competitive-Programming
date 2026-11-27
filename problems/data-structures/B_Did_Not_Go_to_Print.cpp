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

// Problem Solution
void solve() {
    int n;    
    cin >> n;
    string comandos; 
    cin >> comandos;

    /*
    1- scanear: coloca em pilha;
    2- printar: tira da pilha e printa, se vazia, printa o documento i;
    3- quickprint: printa i de imediato;
    */


    int k = n;
    int acc = 1;
    vector<int> documentos(n, 0);
    vector<int> impressos(n, 0);
    vector<int> pilha;
    forn(i,n)
        documentos[i] = acc++;



    for (int i = 0; i < n; i++) {
        int comando_atual = comandos[i] - '0';
        int documento_atual = i;


        if (comando_atual == 1) {
            pilha.push_back(documento_atual);
        }

        if (comando_atual == 2) {
            if (pilha.empty()) {
                impressos[ documento_atual ] = 1;
            }
            else{
                impressos[ pilha[pilha.size()-1] ] = 1;
                pilha.pop_back();
            }
        }

        if (comando_atual == 3) {
            impressos[ documento_atual ] = 1;
        }
    }

    vector<int> ans;
    forn(i,n) {
        if (impressos[i] == 1) k--;
        else ans.push_back(i + 1);
    }
    cout << k << endl;

    forn(i,ans.size()){
        cout << ans[i] << " ";
    }
    cout << endl;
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