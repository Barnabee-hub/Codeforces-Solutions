#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const ll Inf=1e18;
 
int main(){
int t; cin>>t;
while(t--){
    int n; cin>>n; int m; cin>>m;
    vector<ll>a(n),b(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    for(int i=0; i<n; i++){
        cin>>b[i];
    }
 
    function<ll(int)> solve=[&](int i){
         if(i<0) return Inf;
         
         return min(a[i],solve(i-1)+b[i]);
    };
 
    ll cost=solve(m-1);
 
    for(int i=m; i<n; i++){
        cost+=min(a[i],b[i]);
    }
 
    cout<<cost<<endl;
}
 
    return 0;
 }