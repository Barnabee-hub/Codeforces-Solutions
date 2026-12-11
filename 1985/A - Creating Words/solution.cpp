#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
  
  int t;
  string f,s;
  char c;
  
  cin>>t;
  
  while(t--) {
    cin>>f>>s;
    
    char c=f[0];
    f[0]=s[0];
    s[0]=c;
    
    cout<<f<<" "<<s<<"
";
  }
  
    return 0;
}