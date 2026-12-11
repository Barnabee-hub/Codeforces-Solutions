#include <iostream>
#include<set>
#include<vector>
using namespace std;
 
int main() 
{
   int t;
   cin>>t;
   
   while(t--) {
     
    int n,k;
    
    cin>>n>>k;
    
    int tim=0;
    
    int tar;
    
    set<int>t;
    
    vector<int>arr;
    
    int ma=0;
    
    for( int i=1 ; i<=n; i++) {
      
      int tower;
      
      cin>>tower;
      
      if(i==k) {
        
        tar=tower;
        
        
      }
      arr.push_back(tower);
    }
    
    for( int i : arr) {
      if( i > tar) {
        
        t.insert(i);
      }
    }
    
    bool ok=true;
  
    for( int s : t) {
      
      int need= s-tar ;
      
      int have= tar-tim ;
      
      if( need > have ) {
        ok=false;
        break;
      }
      tar=s;
      tim+=need;
    }
    cout<<( ok ? "YES
" : "NO
");
    }
    return 0;
}