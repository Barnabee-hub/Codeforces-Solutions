#include<iostream>
#include<unordered_map>
using namespace std;
using ll = long long ;
 
void solve() {
    int t;  cin>>t;
    
    for( ; t-- ; ) {
    
    unordered_map<ll , ll > mp;
    
    ll n,m,ans_=0;  cin>>n ;
    
    for( int I=1 ; I<=n ; I++ ) {
       cin>>m;
       mp[ m- I ]++ ;
    }
    for ( auto [ a , b ] : mp ) {
    ll ans =( b -1 )* b;
    ans/=2;
    ans_+=ans;
    
    }
    cout<<ans_ <<"
";
    
    }
    }
 
int main()
{
    solve();
    return 0;
}