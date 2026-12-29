#include <bits/stdc++.h>
using namespace std;

int max_damage(int m) {
    int best = 0;
    for (int a = 1; a <= m; ++a) {
        int c = m - a;
        int dmg;
        if (a <= c + 1) {
            dmg = a * (c + 1) - a * (a - 1) / 2;
        } else {
            dmg = (c + 1) * (c + 2) / 2 + (a - c - 1);
        }
        best = max(best, dmg);
    }
    return best;
}

void solve() {
    int x;
    cin >> x;
    int m = 1;
    while (max_damage(m) < x) {
        m++;
    }
    cout << m << "\n";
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