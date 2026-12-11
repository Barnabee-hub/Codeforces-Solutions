#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
 
void solve() {
  int n,m;
  cin>>n>>m;
  vector<int>arr(n);
  
  for( int i=0 ; i<n ; i++) {
    cin>>arr[i];
  }
  
  sort(arr.rbegin(),arr.rend());
 int sum=0;
 for( int i=0 ; i<n ; i++) {
     sum+=arr[i];
     if(sum>=m) {
       cout<<i+1;
       return;
     }
}
 
}
 
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);  cout.tie(0);
  
  solve();
}