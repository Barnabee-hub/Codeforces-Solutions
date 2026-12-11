#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
  
  int n;
  cin>>n;
  while(n--) {
    
  
    string s;
    cin>>s;
    int A=0,B=0;
    for(int i=0; i<5 ; i++) {
      if(s[i]=='A') A++;
      else B++;
    }
    
    cout<<(A>B ? "A
" :"B
");
    
  }
    return 0;
}