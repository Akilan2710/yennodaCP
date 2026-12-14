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
        int n,c=0,b=0,a;
        cin >> n;
        map<int,vector<int>> m;
        for(int i=0;i<n;i++){
            cin >> a;
            int s=m[a].size();
            if(s>0 && (i==m[a][s-1]+1 || b<=m[a][s-1]+1)) c++;
            if(s>1 && b<=1+m[a][s-2]) c++;
            if(s>0) b=max(b,m[a][s-1]+1);
            m[a].push_back(i);
        }
        cout << c << "\n";
    }
    return 0;
}
