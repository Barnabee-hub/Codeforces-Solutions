#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
    int t;
    cin>>t;
    while(t--) {
    string C;
    for( int i=0;i<3;i++) {
      cin>>C;
      bool a=false,b=false,c=false;
      for(char s: C) {
        if(s=='A') a=true;
        if(s=='B') b=true;
        if(s=='C') c=true;
      }
      
      if(!a) cout<<"A
";
      if(!b) cout<<"B
";
      if(!c) cout<<"C
";
      }
    }
    return 0;
}