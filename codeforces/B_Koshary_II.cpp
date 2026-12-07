#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int x,k,c1=0,c2=0;
        cin >> x >> k;
        c1+=2*(x/5);c2+=2*(x/3);
        if(x%5==1 || x%5==2 || x%5==3) c1++;
        if(x%5==4) c1+=2;
        if(x%3) c2++;
        cout << (!(c1<=k && c2>=k)?"NO\n":"YES\n"); 
    }
    return 0;
}