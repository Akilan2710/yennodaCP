#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,x,m1,m2=0;
        cin >> n >> x;
        m1=x;
        for(int i=0;i<n-2;i++){
            cin >> x;
            m2=max(m2,x);
        }
        cin >> x;
        m1=max(m1,x);
        cout << max(m1-1,m2-2) << "\n";
    }
    return 0;
}