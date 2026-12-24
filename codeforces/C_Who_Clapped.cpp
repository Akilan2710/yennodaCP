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
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        if(n==1) cout << "1\n";
        else{
        int c=0,f=1;
        for(int i=1;i<n-1;i++){
            if(a[i-1]>=a[i] && a[i+1]>=a[i]) c++;
            if(abs(a[i]-a[i-1])>1){
                f=0;break;
            }
        }
        if(abs(a[n-1]-a[n-2])>1) f=0; 
        if(a[0]<=a[1]) c++;
        if(a[n-1]<=a[n-2]) c++;
        if(f==0) cout << "-1\n";
        else cout << c << "\n";
        }
    }
    return 0;
}