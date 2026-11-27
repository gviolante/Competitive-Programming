#include <bits/stdc++.h>

using namespace std;

#define int long long 
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define forn(i, n) for (int i = 0; i < n; i++)
#define endl '\n'

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    forn(i, n) cin >> a[i];

    sort(all(a));

    vector<int> resposta;
    resposta.reserve(n);

    for (int i = 0; i < k - 1; i++) {
        resposta.push_back(a[i]);
    }

    for (int i = n - 1; i >= k - 1; i--) {
        resposta.push_back(a[i]);
    }

    int sum = 0;
    int acc = 0;
    for (int i = 0; i < n; i++) {
        if (resposta[i] * i >= sum) 
            acc++;

        sum += resposta[i]; 
    }

    if (acc != k) {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    forn(i, n) {
        cout << resposta[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
}

int32_t main() {
    fast_io();
    int t; 
    cin >> t;
    while (t--) solve();
    return 0;
}