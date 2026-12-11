#include <iostream>
#include<vector>
#include<utility>
using namespace std;
 
void solve() {
  int days,sumtime;
  cin>>days>>sumtime;
  int mintime,maxtime;
  int n=days,minsum=0,maxsum=0;
  vector<pair<int, int>>arr;
  while (n-- ) {
    cin>>mintime>>maxtime;
    minsum+=mintime;
    maxsum+=maxtime;
    arr.emplace_back(mintime,maxtime);
  }
  
  if( sumtime < minsum || sumtime > maxsum) {
    cout<<"NO
";
    return;
  }
  sumtime-=minsum;
 for ( int i=0; i< days ; i++) {
   
   if( (arr[i].second-arr[i].first) >= sumtime ) {
     
     if((arr[i].second-arr[i].first)==sumtime ) {
       arr[i].first=arr[i].second ;
     }
     else  {
       arr[i].first+=sumtime;
     }
     break;
   }
   
   sumtime-=(arr[i].second - arr[i].first);
   
   arr[i].first=arr[i].second;
   
 }
  
  cout<<"YES
";
  for( auto a : arr) {
    cout<<a.first<<"
";
  }
  
}
int main() 
{
    ios_base::sync_with_stdio( false) ;
    cin.tie(0) ; cout.tie(0);
    solve();
    
    return 0;
    
}