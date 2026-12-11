#include <iostream>
using namespace std;
 
int main() 
{
   int t,y;
    int a;
    cin>>y;
    while(y--) {
      
    cin>>t;
    int num=0,n=0;
    while(t--) {
      
    
    
      cin>>a;
      if(a%2!=0) num+=a;
      else n+=a;
    }
    
  if(n>num) cout<<"YES
";
  
  else cout<<"NO
";
      
    }
    return 0;
}