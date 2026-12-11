#include <iostream>
#include<string>
using namespace std;
 
int count ( string & d,int c) {
  int right=0,left=0;
  for( int i=0 ; i<c ; i++) {
    if(d[i]=='B')  {
      right=i;
      break;
  }
  }
  for( int i=c-1;i>=0; i--) {
    if(d[i]=='B') {
      left=i;
    break;
  }
  }
 
if(right==0 && left==0) return 1;
 
return (left-right)+1;
 
}
 
int main() 
{
    int t,b;
    string f;
    cin>>t;
    while( t--) {
      cin>>b>>f;
      
      cout<<count(f,b)<<"
";
    }
      
      
    return 0;
}