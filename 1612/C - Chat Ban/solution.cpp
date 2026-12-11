 
#include <iostream>
using namespace std;
using ll=long long;
 
ll cal( ll n , ll u1 , ll u2) {
    ll s= (n*( u1 + u2))/2;
    
    return s;
}
 
ll sum(ll mid, ll k) {
 ll summ;
  if( mid>k ) {
     summ=cal(k,1,k)+cal(k-1,k-1,1)-cal(2*k-1-mid,2*k-1-mid,1);
  }
  else summ=cal(mid,mid,1);
  
  return summ;
}
 
 void solve() {
   
  ll k,x; cin>>k>>x;
  
  ll l=0,r=(2*k)-1,mid;
  
  if( sum(r,k) <= x ) { cout<< r<<endl; return; }
  
  while( l<=r) {
    
    mid=l+(r-l)/2;
    
    if( sum(mid,k) > x ) r=mid-1;
    
    else l=mid+1;
  }
  
  if( sum(r,k) < x ) r++;
  
  cout<<r<<endl;
}
 
int main() {
    
    int t; cin>>t;
    while ( t-- ) {
        solve();
    }
 
    return 0;
}