#include <iostream>
using namespace std;
 
void solve() {
    int n,ans=0,init=0,l ;
    cin>>n; 
    string st; cin>>st;
    
    for(l=0 ; l<n ; l++) {
      if(st[l]=='1') break;
    }
    
    for(int i=l ; i<n ; i++) {
    
      if(st[i]=='0') {  init++ ; }
      else { ans=max(ans,init); init=0 ;  }
}
 
    cout<< max( ans, init+l ) <<endl;
}
 
 
int main() {
    
    int t; cin>>t;
    while( t-- ) solve();
 
    return 0;
}