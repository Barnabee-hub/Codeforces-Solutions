#include <iostream>
#include<string>
#include<unordered_map>
 
using namespace std;
 
void solve() {
  int n;
  cin>>n;
  unordered_map<string,int>mp;
  string m;
  
  while ( n--) {
    cin>>m;
    if( mp[m]==0) {
      cout<<"OK
";
      mp[m]++;
    }
    
    else  {
      cout<<m<<mp[m]<<"
";
      mp[m]++;
  }
}
return ;
 
}
 
int main() 
{
    ios_base::sync_with_stdio(false) ;
    cin.tie(0); cout.tie(0);
    solve();
    
    return 0;
}