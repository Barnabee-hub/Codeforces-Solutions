#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
 
void solve() {
   string s;
   cin>>s;
  int n=s.size();
   sort(s.begin(),s.end());
   long long current=1;
   long long ans=0;
   for( int d=0 ; d<n-1 ; d++) {
     
     if(s[d]==s[d+1]) current++;
     else {
       ans+=(current*current);
       current=1;
     }
   }
   
   ans+=(current*current);
 
   cout<<ans;
   
}
 
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);  cout.tie(nullptr);
    solve();
    return 0;
}