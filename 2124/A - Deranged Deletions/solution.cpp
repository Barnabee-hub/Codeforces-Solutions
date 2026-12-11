#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
 
 void solve() {
  
  int n,m;
  cin>>n;
  vector<int>arr,vec;
  while( n-- ) {
  
   cin>>m;
   arr.resize(m);
vec.resize(m);
   for( int i=0; i<m; i++) {
      cin>>arr[i];
      vec[i]=arr[i];
      }
  sort(arr.begin() ,arr.end());
  
   if( arr==vec ) { 
    cout<<"NO
" ;
      continue;
      }
vector<int>ans ;
for ( int i=0 ; i<m ; i++) {
    if( arr[i]!=vec[i] ) {
       ans.push_back(vec[i]);
   }
}
cout<<"YES
";
cout<<ans.size()<<"
";
 for ( int x : ans) {
   cout<<x<<" ";
 
}
 
cout<<"
";
 
}
 
}
 
 
 
int main() {
 
  ios_base::sync_with_stdio(false) ;
  cin.tie(0);   cin.tie(0);
 
   solve() ;
 
return 0;
 
}