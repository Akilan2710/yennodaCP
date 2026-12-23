#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,s;
        cin >> n >> s;
        int a=(n*(n+1))/2;
        if(a>s) cout << "-1\n";
        else{
            int r=s-a,b=r/n,c=r%n,f=1;
            for(int i=1;i<=n;i++){
                int d=i+b;
                if(f && (i+c)>n){
                    f=0;
                    d+=c;
                }
                cout << d << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}