#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,m,s;
        cin >> n >> m >> s;
        vector<int> h(n+1,0),r(n+1,-1),p(n+1,0);
        r[s]=0;
        for(int i=1;i<=n;i++) cin >> h[i];
        vector<vector<int>> a(n+1,vector<int>());
        for(int i=0;i<m;i++){
            int u,v;
            cin >> u >> v;
            a[u].push_back(v);
            a[v].push_back(u);
        }
        for(int i=0;i<a.size();i++) sort(a[i].begin(),a[i].end(),[&](int x,int y){return h[x]<h[y];});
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
                long long hk=2LL*h[u]-h[v];
                while(p[v]<a[v].size() && h[a[v][p[v]]]<=hk) {
                    int k=a[v][p[v]];
                    p[v]++;
                    if(r[k]==-1){
                        r[k]=r[u]+1;
                        q.push(k);
                    }
                }
            }
        }
        for(int i=1;i<=n;i++) cout << r[i] << " ";
        cout << "\n";
    }
    return 0;
}
