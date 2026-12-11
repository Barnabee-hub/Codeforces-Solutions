// Created: 2026-01-04 19:51:01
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
 
void setIO(string name) {
#ifdef US
    freopen((name + ".in").c_str(), "r", stdin);
    freopen((name + ".out").c_str(), "w", stdout);
#endif
}
 
void solve() {
    int k,x; cin>>k>>x;
    cout<<x*k +1 <<endl;
}
 
int main() {
    setIO("password");
    int t; cin>>t;
    while(t--)
    solve();
    return 0;
}