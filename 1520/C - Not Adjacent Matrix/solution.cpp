#include<iostream>
#include<vector>
using namespace std;
 
void solve ( ) {
   int t; cin>>t;
   while( t-- ) {
   
      int n ; cin>>n;
      
      if( n<3 ) {
          cout<<( n==1 ? 1 : -1 ) ;
          cout<<endl;
          continue;
          }
      vector<int >ans;
      for( int I=1 ; I<= n*n ;  I+=2 ) ans.push_back(I) ;
      for( int I=2 ; I<= n*n ; I+=2 ) ans.push_back(I) ;
      
      for( int I=0 ; I< n*n ; I++ ) {
           cout<<ans[I] <<" ";
           if( (I+1)%n ==0 ) cout<<"
";
      }
   }
   }
int main()
{
 
    solve() ;
    
    return 0;
    
}