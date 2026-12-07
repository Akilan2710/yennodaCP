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
        vector<int> a(n),s(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
            if(i==0) s[i]=a[i];
            else s[i]=a[i]+s[i-1];
        }
        int c=0;
        map<int,int> m;
        m[s[0]]++;
        for(int j=1;j<n-1;j++){
            int i=s[n-1]-s[j]+1;
            if(i==0){
                if(s[j]==0) c+=j;
            }
            else if(s[j] % i == 0){
                int k=s[j]/i;
                if(m.count(k)) c+=m[k];
            }
            m[s[j]]++;
        }
        cout << c << "\n";
    }
    return 0;
}