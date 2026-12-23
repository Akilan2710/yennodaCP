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
        int n,k;
        cin >> n >> k;
        vector<int> h(n),x(n),s(n);
        unordered_map<int,int> b;
        vector<unordered_map<int,int>> v(n,NULL);
        for(int i=0;i<n;i++){
            cin >> x[i] >> h[i];
            s[i]=x[i]+h[i];
            if(i!=0 && i!=n-1) b[s[i]]++;
            v[i]=b;
        }
        int m=s[0],c=0;
        for(int i=1;i<n-1;i++){
            if(s[i]==m+1){
                c++;
                if(c>k){
                    m=s[i];
                    c=0;
                }
            }
        }
        if(s[n-1]<=m+1) cout << max(0LL,s[n-1]-s[0]) << "\n";
        else cout << "-1\n";
    }
    return 0;
}