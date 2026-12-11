#include <iostream>
#include<string>
using namespace std;
 
void solve() {
   int n;
   cin>>n;
   string s;
   cin>>s;
   char ini=s[0];
   int ans=0;
   for( int i=1 ; i<n ; i++ ) {
     if(s[i]==ini)  {
       ans++;
       continue;
     } 
     
     ini=s[i];
     }
   cout<<ans;
}
 
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);  cout.tie(nullptr);
    solve();
    return 0;
}