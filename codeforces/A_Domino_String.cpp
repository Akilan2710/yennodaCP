#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,c=0;
        string s;
        cin >> n >> s;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1]) c++;
            else break;
        }
        cout << c+1 << "\n";
    }
    return 0;
}