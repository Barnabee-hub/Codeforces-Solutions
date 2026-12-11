#include <iostream>
using namespace std;
 
int main() 
{
    int t; cin>>t;
    while(t--){
      int n; cin>>n;
      int l,r; cin>>l;
      for(int i=1; i<n; i++) cin>>r;
      if(r||l) cout<<"Alice
";
      else cout<<"Bob
";
    }
    return 0;
}