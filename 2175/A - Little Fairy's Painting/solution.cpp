#include <bits/stdc++.h>
using namespace std;
 
int main() 
{
   /* freopen("st.in","r",stdin);
    freopen("st.out","w",stdout);*/
    int t; cin>>t;
    while(t--) {
    int n; cin>>n;
    map<int,int>mp;
    while(n--){
      int x; cin>>x;
      if(mp[x]) continue;
      mp[x]++;
    }
    
    for(auto x : mp){
      if(x.first>=mp.size()) { cout<<x.first<<endl; break;}
    }}
    return 0;
}