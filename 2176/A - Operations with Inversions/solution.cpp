#include <iostream>
using namespace std;
 
void solve() {
    int n ; cin>>n; int arr[n];
    
    for ( int i=0 ; i<n ; i++){
       cin>>arr[i]; 
    }
    if ( n==1) { cout<<0<<endl; return; }
    int i=0,ans=0;
    
    for ( int j=1 ; j<n ; j++ ) {
      if ( arr[i] > arr[j] ) {
        ans++;
        continue;
      }
      i=j;
    }
    
    cout<<ans<<endl;
}
 
int main() {
    
    int t; cin>>t;
    while( t-- ) solve();
 
    return 0;
}