#include <iostream>
using namespace std;
 
int main() 
{
  int t;
  cin>>t;
  while(t--) {
    int n,m,b;
    cin>>n>>m>>b;
    if(m==n) cout<<b;
   else if(b==m) cout<<n;
   else cout<<m;
   
   cout<<"
";
  }
    return 0;
}