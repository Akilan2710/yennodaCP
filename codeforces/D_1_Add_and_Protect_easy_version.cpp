#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) {
        int n,m,s=0;
        cin >> n >> m;
        for(int i=0;i<n;i++){
            int a;
            cin >> a;
            s+=a;
        }
        cout << n*(m-1)-(n*(m-1)-s)%gcd(m,n-1) << '\n';
    }

    return 0;
}
