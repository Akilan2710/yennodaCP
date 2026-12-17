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
        int n,x,b,m1=0,m2=0,s1=0,s2=0;
        cin >> n >> x;
        cin >> b;
        m1=x;
        s1=2*x;
        m2=b;
        s2=b;
        cout << max(s1,s2+m2) << " ";
        for(int i=1;i<n;i++){
            cin >> b;
            m1=max(b,m1);
            s1+=m1;
            m2=max(b,m2);
            s2+=m2;
            cout << max(s1,s2+m2) << " ";
        }
        cout << "\n";
    }
    return 0;
}