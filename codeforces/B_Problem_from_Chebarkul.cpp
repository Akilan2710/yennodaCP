#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        vector<int> a(2e5+5);
        int n,k,l,c=1,ans=0;;
        cin >> n >> k;
        l=n-k+1;
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++){
            if(i!=0 && a[i]==a[i-1]) c++;
            else c=1;
            if(c>=l) ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}