#include <iostream>
#include<vector>
 
using namespace std;
 
int main() 
{
   int t; cin>>t;
   while(t--) {
     
   
    int n,m;
    cin>>n>>m;
    vector<int>h(n);
    int counter=0;
    
    for( int i=0 ; i<n ; i++) {
    
      cin>>h[i];
    }
    int ans=0;
    for( int i=0 ; i<n ; i++) {
      if( h[i]==0) counter++;
      
      else counter=0;
      
      if(counter==m) {
        if(i+1 < n) i+=1;
        ans++;
        counter=0;
      }
    }
    
    cout<<ans<<endl;
   }
    return 0;
}