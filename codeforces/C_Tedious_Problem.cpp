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
        int n,x;
        cin >> n >> x;
        int p,c,f=0;
        string r="-";
        cin >> p;
        for(int i=1;i<n;i++){
            cin >> c;
            if(c>=p){
                p=c;
                r+="-";
            }
            else{
                if((c+x)>=p && (c*x)>=p){
                    if((c+x)>(c*x)){
                        r+="*";
                        p=c*x;
                    }
                    else{
                        r+="+";
                        p=c+x;
                    }
                }
                else if((c+x)>=p){
                    r+="+";
                    p=c+x;
                }
                else if((c*x)>=p){
                    r+="*";
                    p=c*x;
                }
                else{
                    f=1;
                }
            }
        }
        if(f) cout << "-1\n";
        else cout << r << "\n";
    }
    return 0;
}