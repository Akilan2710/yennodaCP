#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998'244'353;

int mul (int a, int b) {
    return (a * 1LL * b) % MOD;
}

int sum (int a, int b) {
    a += b;
    while (a >= MOD) a-= MOD;
    while (a < 0) a += MOD;
    return a;
}

void solve() {
    int n;
    cin >> n;

    map<int, int> cnt;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        cnt[x]++;
    }

    if (n == 1) {
        cout << 1 << endl;
        return;
    }

    vector <int> fact(n + 1);
    fact[0] = 1;
    for (int i = 1; i <= n; ++i) {
        fact[i] = mul(fact[i - 1], i);
    }

    int sum_pairs = 0;
    for (const auto& p : cnt) {
        int y=p.second;
        sum_pairs = sum(sum_pairs, mul(y, (y - 1)));
    }

    int ans = sum(mul(fact[n], n),  -mul(fact[n - 1], sum_pairs));

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
