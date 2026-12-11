// Created: 2026-01-20 21:03:39
// Creator : Abumugisha Barnabee
// ----------------------------------
 
#include<bits/stdc++.h> 
 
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
    int t; cin>>t;
    while(t--){
    int n; cin>>n;
    string s; cin>>s;
    if(n==1) { cout<<0<<endl;continue;}
    vector<char>s1((n+1)/2); lp(i,0,(n-1)/2) s1[i]=s[n-i-1];
    ll sum=0;
    lp(i,0,n-1) sum+=(s[i]=='L'?i:n-i-1);
    int k=0;
   lp(i,0,(n-1)/2) {
     
        if(s[i]!='R') { sum-=i; sum+=n-i-1; k++; cout<<sum<<" "; }
        if(s1[i]!='L') {sum-=i; sum+=n-i-1;  cout<<sum<<" "; k++; }    
    }
    lp(i,k,n-1) cout<<sum<<" "; 
    cout<<endl;
 
} 
}
int main() {
    setIO("line_D");
    solve();
    return 0;
}