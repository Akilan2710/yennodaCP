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
        int n,m,sum=0;
        cin >> n >> m;
        vector<int> a(m+1,0);
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            a[x]++;
            sum+=x;
        }
        vector<int> s(m+2,0);
        for(int j=m;j>0;j--){
            s[j]=s[j+1]+a[j];
        }
        for(int k=1;k<=m;k++){
            int ans=0;
            if(k>29||(1<<k)>=m) ans=sum;
            else{
                for(int x=1;x<=m/(1<<k)+3;x++){
                    int now=0;
                    for(int j=1;j<(1<<k) && x*j<=m;j++) now+=s[x*j];
                    if(x*(1<<k)<=m) now+=a[x*(1<<k)];
                    ans=max(ans,now);
                }
            }
            cout << ans << " \n"[k==m];
        }
    }
    return 0;
}