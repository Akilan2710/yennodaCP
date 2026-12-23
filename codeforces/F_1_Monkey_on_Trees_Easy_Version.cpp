#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> h(n),x(n),s(n);
        for(int i=0;i<n;i++){
            cin >> x[i] >> h[i];
            s[i]=x[i]+h[i];
        }
        int m=s[0];
        for(int i=1;i<n-1;i++) if(s[i]==m+1) m=s[i];
        if(s[n-1]<=m+1) cout << max(0LL,s[n-1]-s[0]) << "\n";
        else cout << "-1\n";
    }
    return 0;
}