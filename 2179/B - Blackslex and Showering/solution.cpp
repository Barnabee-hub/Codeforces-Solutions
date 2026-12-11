// Created: 2026-01-04 20:17:32
// Creator : Abumugisha Barnabee
// ----------------------------------
 
#include <bits/stdc++.h>
using namespace std;
 
#define pb push_back
#define lp(i,start,end) for(int i = (start); i <= (end); ++i)
#define rlp(i,start,end) for(int i = (start); i >= (end); --i)
#define v1 vector<int>
#define v2 vector<vector<int>>
 
using ll = long long;
const ll mod = 1e9 + 7;
 
ll LLmin( ll a , ll b) { return ( a>b ? b : a ); }
 
void setIO(string name) {
#ifdef US
    freopen((name + ".in").c_str(), "r", stdin);
    freopen((name + ".out").c_str(), "w", stdout);
#endif
}
 
void solve() {
    int n; cin>>n;
    v1 v(n);
    lp(i,0,n-1) cin>>v[i];
    ll sum=0;
    lp(i,0,n-2) sum+=abs(v[i]-v[i+1]);
    ll miin=sum-abs(v[1]-v[0]),current;
    lp(i,1,n-2) { 
      current=sum-abs(v[i-1]-v[i])-abs(v[i+1]-v[i])+abs(v[i+1]-v[i-1]);
      miin=LLmin(current,miin);
     }
     miin=LLmin(miin,sum-abs(v[n-2]-v[n-1]));
    
    cout<<miin<<endl;
}
 
int main() {
    setIO("show");
    int t; cin>>t;
    while(t--)
    solve();
    return 0;
}