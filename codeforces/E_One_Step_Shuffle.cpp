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
        vector<int> d1(n,0),d2(n,0),a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        d1[1]=abs(a[1]-a[0]),d2[1]=abs(a[1]-a[0]);
        for(int i=2;i<n;i++){
            d1[i]=min(d1[i-1]+abs(a[i]-a[i-1]),d2[i-1]+abs(a[i]-a[i-2]));
            d2[i]=(i>2?min(d1[i-2]+abs(a[i]-a[i-1])+abs(a[i]-a[i-2]),d2[i-2]+abs(a[i]-a[i-3])+abs(a[i]-a[i-1])):d1[i-2]+abs(a[i]-a[i-1])+abs(a[i]-a[i-2]));
        }
        cout << min(d1[n-1],d2[n-1]) << "\n";
    }
    return 0;
}