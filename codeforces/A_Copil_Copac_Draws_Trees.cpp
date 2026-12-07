#include <bits/stdc++.h>
using namespace std;

map<pair<int,int>,int> i;
vector<int> d;
vector<vector<int>> ad;

void dfs(int v,int p){
    for(int x:ad[v]){
        if(x==p) continue;
        if(i[{p,v}]<i[{v,x}]) d[x]=d[v];
        else d[x]=d[v]+1;
        dfs(x,v);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        d.assign(n,0);
        ad.assign(n,vector<int>());
        i.clear();
        for(int k=0;k<n-1;k++){
            int a,b;
            cin >> a >> b;
            a--;b--;
            i[{a,b}]=k;i[{b,a}]=k;
            ad[a].push_back(b);
            ad[b].push_back(a);
        }
        i[{-1,0}]=-1;
        d[0]=1;
        dfs(0,-1);
        cout << *max_element(d.begin(),d.end()) << '\n';
    }
    return 0;
}