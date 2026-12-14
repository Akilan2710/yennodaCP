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
        if(k>n+1) cout << "NO\n";
        else{
            cout << "YES\n";
            int p=0,c=1;
            cout << n+1 << "\n";
            for(int i=0;i<=n;i++){
                cout << (p^c) << " ";
                p=c;c*=2;
            }
            cout << "\n";
        }
    }
    return 0;
}