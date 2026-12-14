#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,c=0,i=0;
        string s;
        cin >> n >> s;
        while(i<n){
            if(s[i]==s[i+1]){
                c++;
                while(i<n && s[i]==s[i+1]) i++;
            }
            else i++;
        }
        cout << c << "\n";
    }
    return 0;
}