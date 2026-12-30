#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        long long x;
        cin >> n >> x;
 
        vector<long long> h(n);
 
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
            h[i] = (a + x - 1) / x; // hits needed to defeat this youkai
        }
 
        sort(h.begin(), h.end());
 
        long long ans = 0;
 
        // Leave the largest h as the final surviving youkai.
        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, h[i] - (long long)(i + 1));
        }
 
        cout << ans << '\n';
    }
    return 0;
}