#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,r;
        cin >> n;
        int m=n%4;
        if(n==1) r=1;
        else if(m==3) r=0;
        else if(m==0) r=1;
        else r=2;
        cout << r << "\n";
    }
    return 0;
}