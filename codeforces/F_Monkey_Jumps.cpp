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
        int n,m,s;
        cin >> n >> m >> s;
        vector<int> h(n+1,0),r(n+1,-1);
        r[s]=0;
        for(int i=1;i<=n;i++) cin >> h[i];
        auto c=[&](int a,int b){return h[a]!=h[b]?h[a]<h[b]:a<b;};
        vector<vector<int>> a(n+1,vector<int>());
        for(int i=0;i<m;i++){
            int u,v;
            cin >> u >> v;
            a[u].push_back(v);
            a[v].push_back(u);
        }
        for(auto i:a) sort(i.begin(),i.end(),[&](int a,int b){return h[a]<h[b];});
        queue<int> q;
        q.push(s);
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(int v:a[u]){
                if(h[v]>h[u]) break;
                if(r[v]==-1){
                    r[v]=r[u]+1;
                    q.push(v);
                }
                auto j=a[v].begin();
                while(j!=a[v].end()){
                    int i=*j;
                    if(h[i]<=2*h[u]-h[v]){
                        if(r[i]<0){
                            r[i]=r[u]+1;
                            q.push(i);
                        }
                        j=a[v].erase(j);
                    }
                    else break;
                }
            }
        }
        for(int i=1;i<=n;i++) cout << r[i] << " ";
        cout << "\n";
    }
    return 0;
}
