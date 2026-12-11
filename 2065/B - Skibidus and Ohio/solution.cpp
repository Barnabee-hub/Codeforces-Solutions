#include <iostream>
#include<string>
using namespace std;
 
int check(string & d, int &c) {
  for(int i=c-1;i>0; i--) {
    if(d[i]==d[i-1]) {
      return 1;
    }
  }
  
  return c;
}
 
int main() 
{
  int t;
  cin>>t;
  while(t--) {
    
  
  string p;
  cin>>p;
  int d=p.size();
  
  cout<<check( p , d);
  
  cout<<"
";
  
  }
    
    return 0;
}