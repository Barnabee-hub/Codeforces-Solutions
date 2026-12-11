#include <iostream>
#include<vector>
using namespace std;
 
int solve( vector<int>& s , int c) {
  
  int count =0;
  
  int i=0;
  while( i<c) {
    if( s[i]==1) {
      i++;
      continue;
    }
    
    else {
      int n=0;
      while(i<c) {
        if(s[i]==0) {
          n++;
          count=max(count,n);
        
          i++;
        
      }
      
      else break;
    }
  }
  }
  
  return count;
}
 
int main() 
{
    int t,c,b;
    cin>>t;
    
    while(t--) {
    vector<int>v;
      int count=0;
      cin>>c;
      int p=c;
      while(c--) {
        cin>>b;
      
      v.push_back( b) ;
      }
      
      cout<<solve(v,p)<<"
";
      
    }
    return 0;
}