#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<set<int>> a(n+1);
        vector<int> b(n);
        for(int& i:b) cin >> i;
        for(int i=1;i<n;i++){
            int x,y;
            cin >> x >> y;
            a[x].insert(y);
            a[y].insert(x);
        }
        queue<int> q;
        for(int i=1;i<=n;i++) if(a[i].size()==1) q.push(i);
        while(!q.empty()){
            int v=q.front(),u=*a[v].begin();;
            q.pop();
            if(b[v-1]<b[u-1]){
                a[u].erase(v);
                a[v].erase(u);
                n--;
                if(a[u].size()==1) q.push(u);
            }
        }
        cout << n << "\n";
    }
    return 0;
}