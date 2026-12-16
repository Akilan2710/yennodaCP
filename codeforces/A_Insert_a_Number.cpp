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
        int n,x,m=0,s=0,e=0;
        cin >> n >> x;
        for(int i=0;i<n;i++){
            int b;
            cin >> b;
            m=max(b,m);
            e=max(0LL,b-x);
            s+=m;
            cout << s+max(max(m,x),x+e) << " ";
        }
        cout << "\n";
    }
    return 0;
}