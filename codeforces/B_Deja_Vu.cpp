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
        ll n,q,p=31;
		cin >> n >> q;
		vector<ll> a(n),x(q);
		for(int i=0;i<n;i++) cin >> a[i];
		for(int i=0;i<q;i++) cin >> x[i];
		for(int i=0;i<q;i++){
			if(x[i]>=p) continue;
			ll val=pow(2,x[i]);
			for(int j=0;j<n;j++) if(a[j]%val==0) a[j]+=(val/2);
			p=x[i];
		}
		for(int i=0;i<n;i++) cout << a[i] << " ";
		cout << "\n";
    }
    return 0;
}