#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,r=INT_MAX,a;
        cin >> n;
        for(int i=0;i<n;i++){
            cin >> a;
            if((a-2)%3) r=min(r,a);
        }
        cout << (r==INT_MAX?-1:r) << "\n";
    }
    return 0;
}