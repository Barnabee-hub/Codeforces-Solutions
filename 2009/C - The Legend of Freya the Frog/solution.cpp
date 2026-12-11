#include <iostream>
#include<algorithm>
 
using namespace std;
 
void solve() {
  
  int x,y,k;
  cin>>x>>y>>k;
  
  int axis;
  ( x%k ==0 ? axis=x/k : axis=(x/k)+1 );
  int yasis;
  (y%k ==0 ? yasis=y/k : yasis=(y/k)+1);
  
  int ans= (axis+yasis) + abs(yasis-axis)  ;
  if ( axis>yasis) {
    ans--;
  }
  cout<<ans<<"
";
}
 
int main() 
{
  int t;
  cin>>t;
while(t--) {
  solve();
}
    return 0;
}