#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        int b;
        if(a<l) b=a;
        else b=max(a,r+1);
        for(int i=1;i<k;i++){
            int c=b+d;
            if(c<l) b=c;
            else b=max(r+1,c);
        }
        cout << b << "\n";
    }
    return 0;
}