#include <iostream>
using namespace std;
 
int number( int & t) {
  if(t==2 || t==3) return t;
  
  return 2;
}
 
int main() 
{
  
  int t,b;
  
  cin>>t;
  
  while(t--) {
    cin>>b;
  cout<<number(b)<<"
";
  }
  
    return 0;
}