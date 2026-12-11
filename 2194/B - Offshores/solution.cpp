#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
  int t; cin>>t;
  while(t--){
    int n;
    ll x, y;
    cin >> n >> x >> y;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
 
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (a[i] / x) * y;
    }
 
    ll tot = 0;
    for (int i = 0; i < n; i++) 
        tot = max(tot,a[i] + (sum - (a[i] / x) * y));
    
 
    cout << tot<<endl;
  }
    return 0;
}