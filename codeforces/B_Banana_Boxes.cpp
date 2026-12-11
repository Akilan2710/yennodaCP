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
        int n,b;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin >> b;
            a[b-1]=i;
        }
        int c=0,r=0;
        for(int i=n-1;i>=0;i--){
            r+=abs(a[i]-c);
            c=a[i];
        }
        cout << r << "\n";
    }
    return 0;
}