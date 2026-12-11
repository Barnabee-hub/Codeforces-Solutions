// Created: 2026-01-08 20:42:19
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
    int n; cin>>n; v1 a(n),visited(n+1,0),done(n+1,0);
    lp(i,0,n-1) { cin>>a[i]; visited[a[i]]=1; };
    v1 ans;
    lp(i,1,n) if(visited[i]==0) { ans.push_back(i);}
    if(ans.empty()) { lp(i,0,n-1) cout<<a[i]<<" "; cout<<endl; return; }
    int j=0;
    lp(i,0,n-1) {
        if(done[a[i]]) cout<<ans[j++]<<" ";
        else {
            done[a[i]]=1;
            cout<<a[i]<<" ";
        }
    }
    cout<<endl;
}
 
int main() {
    setIO("harder");
    int t; cin>>t;
    while(t--)
    solve();
    return 0;
}