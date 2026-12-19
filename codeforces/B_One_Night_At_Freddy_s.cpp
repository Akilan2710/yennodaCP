#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n,m,l;
        cin >> n >> m >> l;
        vector<int> a(n);
        int r=min(m,n+1);
        for(int i=0;i<n;i++) cin >> a[i];
        vector<int> b(r,0);
        for(int i=0;i<n;i++){
            r=min(m,n-i+1);
            int k=b.size()-r;
            for(int j=(i==0?0:a[i-1]);j<a[i];j++){
                b[k]++;
                sort(b.begin(),b.end());
            }
            b[b.size()-1]=0;
            sort(b.begin(),b.end());
        }
        cout << b[b.size()-1]+(l-a[n-1]) << "\n";
    }
    return 0;
}