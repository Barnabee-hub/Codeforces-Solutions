#include <iostream>
using namespace std;
 
int main() 
{
  int t;
  cin>>t;
  t-=1;
  int a,b,c;
  do {
    cin>>a>>b>>c;
   if(a+b==c) cout<<"+
";
   
   else cout<<"-
";
    
  } while(t--);
  
    return 0;
}