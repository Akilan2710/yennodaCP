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
        int n,r=0;
        cin >> n;
        vector<int> a(n);
        for(int& i:a) cin >> i;
        int mn=INT_MAX,l=0;
        for(int i=0;i<n;i++){
            mn=min(mn,a[i]);
            if(i-l+1>=mn){
                r++;
                l=i+1;
                mn=INT_MAX;
            }
        }
        cout << r << "\n";
    }
    return 0;
}