#include <iostream>
using namespace std;
 
 
int main() 
{
  
  int t,b,d;
  
  cin>>t;
  
  while(t--) {
    cin>>b>>d;
  cout<<min(b,d)<<" "<<max(b,d)<<"
";
  }
  
    return 0;
}