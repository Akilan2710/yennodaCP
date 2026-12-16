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
        int a,b;
        cin >> a >> b;
        if(a==b) cout << "-1\n";
        else{
            int g=gcd(a,b),r=LLONG_MAX;
            vector<int> v={a/g,b/g};
            for(int i:v){
                for(int j=2;j*j<=i;j++){
                    if(i%j==0 && j<r){
                        int c=j,d=g;
                        while(d%j==0){
                            c*=j;
                            d/=j;
                        }
                        r=min(r,c);
                        while(i%j==0) i/=j;
                    }
                }
                if(i>1){
                    int c=i,d=g;
                    while(d%i==0){
                        c*=i;d/=i;
                    }
                    r=min(r,c);
                }
            }
            cout << r << "\n";
        }
    }
    return 0;
}