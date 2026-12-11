#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<deque>
 
using ll=long long;
 
using namespace std;
 
void solve() {
    int n; cin>>n;
    int a[n],b[n],c[n];
    
    for( int i=0 ; i<n ; i++ ) cin>>a[i];
    for( int i=0 ; i<n ; i++ ) cin>>b[i];
    for( int i=0 ; i<n ; i++ ) c[i]=a[i];
  
    if( a[n-1]  != b[n-1] ) { cout<<"NO"<<endl; return; }
    
    for( int i=n-2 ; i>=0 ; i-- ) {
      
      if( a[i] != b[i] ) {
        
        int x=( a[i] xor a[i+1]);
        
        if( x!= b[i]) x=( a[i] xor c[i+1]);
        
        if( x!= b[i] ) { cout<<"NO
"; return; }
        
        c[i]=x;
      }
      
      }
      
      cout<<"YES"<<endl;
    }
    
    
    
 
int main(){
int t; cin>>t;
 
while(t--) {
    solve(); }
 
}