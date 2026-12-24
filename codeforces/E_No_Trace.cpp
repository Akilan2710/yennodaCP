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
        int s=0,j=1,r=0;
        map<pair<int,int>,int> m;
        m[{0,1}]++;
        for(int i=0;i<n;i++){
            char c;
            cin >> c;
            if(c=='S') j*=-1;
            else{
                int x;
                cin >> x;
                s+=x*j;
            }
            m[{s,j}]++;
            r+=m[{s,j}]-1;
        }
        cout << r << "\n";
    }
    return 0;
}