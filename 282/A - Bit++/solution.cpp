#include<bits/stdc++.h>
using namespace std;
 
int main() {
  string d;
  int y=0,l;
  
  cin>>l;
  
  for(int u=0;u<l;u++) {
    
    cin>>d;
    
    if(d[1]=='+') {
      y++;
    }
    
    else {
      y--;
    }
    
  }
  
  cout<<y;
  
  return 0;
  
}