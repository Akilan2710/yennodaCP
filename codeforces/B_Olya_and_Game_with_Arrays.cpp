#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
#define ll long long

void solve() {
    int n;
    cin >> n;
    int mi=1e9 + 7;
    vector<int> a;
    for(int i=0;i<n;i++) {
        int m;
        cin >> m;
        vector<int> v(m);
        for (auto &el : v) cin >> el;
 
        int mn=*min_element(all(v));
        mi=min(mi,mn);
        v.erase(find(all(v),mn));
        a.push_back(*min_element(all(v)));
    }
    cout << mi+(ll)accumulate(all(a),0ll)-*min_element(all(a)) << "\n";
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