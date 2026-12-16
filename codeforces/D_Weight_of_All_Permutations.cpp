#include <bits/stdc++.h>
#define int long long
#define d %998244353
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
            if(i>0) f=(f*(i))d;
        }
        for(auto& i:m) a=((a)d+((i.second)d)*(i.second-1)d)d;
        a=(((f*n)d)+(((f)d)*(((n)d)*((n-1)d)-(a)d)d)d)d;
        cout << a << "\n";
    }
    return 0;
}