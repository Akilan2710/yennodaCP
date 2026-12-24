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
        map<int,int> m;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            if(m[x]) m[x]++;
            else m[x]=1;
        }
        int r=0;
        for(auto i:m){
            int c=i.second,v=i.first;
            if(c>1){
                if(v==1<<30){
                    r+=c*(c-1)/2;
                    break;
                }
                int d=v&-v;
                r+=c-1;
                m[v]=1;
                if(m[v+d]) m[v+d]+=c-1;
                else m[v+d]=c-1;
            }
        }
        cout << r << "\n";
    }
    return 0;
}