#include <iostream>
#include<vector>
using namespace std;
 
void solve() {
  int t,n;
  cin>>t;
  while( t-- ) {
    cin>>n;
    vector<int>arr(n);
    
    for( int i=0 ; i< n ; i++ ) {
      cin>>arr[i];
    }
    
   int ans;
      if(arr[0]>arr[1]) {
        ans=arr[0]+arr[1];
      }
      
    else {
     ans= arr[0]*2;
    }
    
    cout<<ans<<"
";
    
  }
  
}
 
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);  cout.tie(0);
    solve();
    return 0;
}