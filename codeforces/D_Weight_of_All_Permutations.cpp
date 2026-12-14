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
        map<int,int> m;
        int n,f=1,a=0;
        cin >> n;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            m[x]++;
            f=f*(1+i)%998244353;
        }
        for(auto& i:m) a=(a+i.second*(i.second-1))%998244353;
        a=(f+((n*(n-1)%998244353-a+998244353)%998244353)*f)%998244353;
        cout << a << "\n";
    }
    return 0;
}