#include<iostream>
#include<vector>
using namespace std;
 
int main()
{
    auto solve=[&]() -> void {
        int n,m,k; bool okay;
        cin>>n>>m>>k;
        vector<int>ans;
        if ( m % k != 0 ) {
           int curr=1 ;
           while( curr*k <= m*n ) {
              for( int I=1 ; I<= k ; I++ ) ans.push_back(I);
              curr++;
             }
             
          goto skip_block;   
             }
        okay =false ;
        for( int f= 0 ; f < n; f++ ) {
        if( okay ) break;
        
        if( f & 1 ) {
        int g=1 ;
        while( k*g <= m ) {
        for( int I=1 ; I<=k ; I+=2 ) ans.push_back(I);
        for( int I=2; I<= k ; I+=2 ) ans.push_back(I);
        g++;
        }
        }
        else {
          int g=1 ;
          while( g*k <=m ) {
          for( int I=2; I<= k ; I+=2 ) ans.push_back(I);
          for( int I=1 ; I<=k ; I+=2 ) ans.push_back(I);
          g++;
          }
        }
         
          if( ans.size() >= n*m ) okay=true;
          
        
           }
    skip_block:       
    int El =0 ;     
    for( int I=0 ; I< n ; I++ ) {
       for( int j=0 ; j<m ; j++ ) {
          cout<<ans[El++]<<" ";
          }
      cout<<endl;
      }    
    };
    int t; 
    for( cin>>t ; t-- ; solve() );
    return 0;
}