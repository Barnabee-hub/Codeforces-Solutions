#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
  
  int t;
  string s;
    s="abcdefghijklmnopqrstuvwxyz";
  cin>>t;
  while(t--) {
  string c;
  cin>>c;
    
    int count=0;
    for( int i=0; i<26; i++) {
      for(int b=0; b<26; b++) {
        string f="";
        f+=s[i];
        f+=s[b];
        if(i!=b) {
          count+=1;
          if(f==c) cout<<count<<"
";
        }
      }
    }
  }
    
    return 0;
}