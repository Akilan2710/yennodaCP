#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,m,f=0;
        cin >> n >> m;
        vector<string> a(m+1,"");
        string s;
        for(int i=0;i<n;i++){
            int c=0;
            cin >> s;
            for(char j:s) if(j=='#') c++;
            if(a[c]!=""){if(s!=a[c]) f=1;}
            else a[c]=s;
        }
        if(f==0){
            vector<int> b(m,0);
            int d=0;
            for(int i=m;i>=0;i--){
                if (a[i].empty()) continue;
                for(int j=0;j<m;j++){
                    if(a[i][j]=='#'){
                        if(b[j]!=d){
                            f=1;break;
                        }
                        else b[j]++;
                    }
                }
                if(f==1) break;
                d++;
            }
        }
        cout << (f==1?"NO\n":"YES\n");
    }
    return 0;
}