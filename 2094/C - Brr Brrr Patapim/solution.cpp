#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
int main() 
{
  
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
    int t,n;
    cin>>t;
    while(t--) {
      cin>>n;
      vector<int> ans,track;
      ans.push_back(0);
      int d=2;
      for( int i=1; i<=n ; i++) {
        for( int j=1; j<=n; j++) {
          int h;
          cin>>h;
          if(i+j==d) {
            ans.push_back(h);
            track.push_back(h);
            d++;
          }
        }
      }
      
      sort( track.begin(),track.end());
      
      if( ans.size() == 2) {
        if(track[0]==1) ans[0]=2;
        else ans[0]=1;
      }
      else {
      for( int i=0 ; i< track.size(); i++ ) {
        if( track[i]!= i+1) {
          ans[0]=i+1;
          break;
        }
        if(i==track.size()-1) ans[0]=i+2;
      }
      }
      for( int x: ans) cout<<x<<" ";
      
      cout<<"
";
    }
    return 0;
}