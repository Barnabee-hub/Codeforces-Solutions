#include<iostream>
#include<string>
using namespace std;
 
int main() {
  
  string c,x;
  
  cin>>c>>x;
  
  for( int i=0 ; i<c.size() ; i++ ) {
    
    c[i]=tolower(c[i]);
    x[i]=tolower(x[i]);
  }
  
  if(x==c) {
    cout<<0;
  }
  
  else if(c>x) {
    
    cout<<1;
  }
  else {
    cout<<-1;
  }
  
  return 0;
}