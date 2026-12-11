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
        string s;
        cin >> n >> s;
        int l=1,u=1,r=0;
        for(int i=1;i<n;i++){
            if(s[i]=='L' && s[i-1]=='L') l++;
            else if(s[i]=='R' && s[i-1]=='R') l++;
            else if(s[i]=='R' && s[i-1]=='L'){r+=l;l++;}
            else if(s[i]=='L' && s[i-1]=='R'){r+=l;l++;}
            else if(s[i]=='U' && s[i-1]=='U') u++;
            else if(s[i]=='D' && s[i-1]=='D') u++;
            else if(s[i]=='U' && s[i-1]=='D'){r+=u;u++;}
            else if(s[i]=='D' && s[i-1]=='U'){r+=u;u++;}
            else{l=1;u=1;}
        }
        cout << r << "\n";
    }
    return 0;
}