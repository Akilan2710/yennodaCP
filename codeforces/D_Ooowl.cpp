#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,k;
        string s;
        cin >> n >> k >> s;
        int l=-1,w=-1,wl=-1;
        for(int i=n-1;i>1;i--){
            if(s[i]=='l'){
                l=i;
                break;
            }
        }
        for(int i=(l==-1?n-2:l-1);i>0;i--){
            if(s[i]=='w'){
                wl=i;
                break;
            }
        }
        for(int i=n-2;i>0;i--){
            if(s[i]=='w'){
                w=i;
                break;
            }
        }
        int f=-1;
        if(k>1){
            int m=0;
            for(int i=n-3;i>=0;i--) if(s[i]=='o') m++;
            f=max(f,min(n,m+k));
        }
        if(k>0){
            if(l!=-1){
                int m=0;
                for(int i=l-2;i>=0;i--) if(s[i]=='o') m++;
                f=max(f,min(l+1,m+k+1));
            }
            if(w!=-1){
                int m=0;
                for(int i=w-1;i>=0;i--) if(s[i]=='o') m++;
                f=max(f,min(w+2,m+k+1));
            }
        }
        w=wl;
        if(l!=-1 && w!=-1){
            int m=0;
            for(int i=w-1;i>=0;i--) if(s[i]=='o') m++;
            f=max(f,min(w+2,m+k+2));
        }
        if(f<3) f=0;
        cout << f << "\n";
    }
    return 0;
}