#include <iostream>
using namespace std;
 
int main() 
{
  int t;
  cin>>t;
  while(t--) {
    
  bool found=false;
  char x;
  cin>>x;
 string s="cdforces";
 for(char o:s) {
 if(x==o) {
 found=true;
 break;
 }
 }
 if(found) cout<<"YES
";
 else cout<<"No
";
  }
    return 0;
}