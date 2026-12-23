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
        string s;
        int n;
        cin >> s;
        n=s.size();
        if(s[n-1]=='L') cout << "-1\n";
        else{
            int a=1;
            for(int i=n-1;i>=0;i--){
                if(s[i]=='S') a+=a+1;
                else a++;
            }
            cout << a << "\n";
        }
    }
    return 0;
}