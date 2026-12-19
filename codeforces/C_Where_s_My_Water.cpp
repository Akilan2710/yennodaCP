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
        int n,h,r=0,m;
        cin >> n >> h;
        vector<int> a(n),w(n,0);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++){
            m=a[i];
            for(int j=i;j>=0;j--) m=max(m,a[j]),w[i]+=h-m;
            m=a[i];
            for(int j=i+1;j<n;j++) m=max(m,a[j]),w[i]+=h-m;
        }
        for(int i=0;i<n;i++){
            m=i;
            for(int j=i;j<n;j++){
                if(a[j]>a[m]) m=j;
                r=max(r,w[i]+w[j]-w[m]);
            }
        }
        cout << r << "\n";
    }
    return 0;
}