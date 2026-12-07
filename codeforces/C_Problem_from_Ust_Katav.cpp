#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> p(n+2);
        for(int i=1;i<=n;i++) cin >> p[i];
        vector<int> s;
        s.reserve(n+2);
        s.push_back(0);
        ll c=0;
        for(int i=1;i<=n+1;i++){
            while(p[s.back()]>p[i]){
                int j=s.back();
                s.pop_back();
                int a=j-s.back(),b=i-j;
                if(a==1 || b==1) c+=a+b-1;
                else c+=2;
            }
            s.push_back(i);
        }
        cout << c << '\n';
    }
    return 0;
}