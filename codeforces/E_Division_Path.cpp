#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,mx=-1,my=-1;
        cin >> n;
        vector<int> x(n),y(n);
        for(int i=0;i<n;i++){
            cin >> x[i] >> y[i];
            mx=max(mx,x[i]);
            my=max(my,y[i]);
        }
        vector<vector<int>> d(mx+1,vector<int>(my+1,0));
        for(int i=0;i<n;i++) d[x[i]][y[i]]++;
        for(int i=1;i<=mx;i++)
            for(int j=1;j<=my;j++) d[i][j]+=max(d[i-1][j],d[i][j-1]);
        cout << d[mx][my] << "\n";
    }
    return 0;
}