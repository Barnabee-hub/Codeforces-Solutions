#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;
 
int main()
{
    int t;  cin>>t;
    while( t-- ) {
    
    int n;
    cin>>n;
    int arr[n];
    int arra[n];
    vector<pair<int ,int>> ans;
    
    for(int I=0; I<n ; I++ ) cin>>arr[I];
    
    for(int I=0; I<n ; I++ ) cin>>arra[I];
    
    
   for( int I=0; I< n-1 ; I++ ) {
    for( int b=0 ; b < n-I-1 ; b++ ) {
      if( arr[b]>arr[b+1] ) {
      swap(arr[b],arr[b+1] ) ;
      ans.emplace_back(1 , b+1) ;
      }
      
     if( arra[b] > arra[b+1] ) {
      swap(arra[b],arra[b+1] ) ;
      ans.emplace_back(2 , b+1) ;
      }
      
      }
      }
      
     for(int I=0; I<n ; I++ ) {
        
        if( arra[I] < arr[I] ) {
        swap( arra[I] , arr[I] ); 
        ans.emplace_back( 3 , I+1);
        }
        }
        
        cout<<ans.size()<<"
";
        for( auto a : ans ) {
         
         cout <<a.first<< " " << a.second<<"
";
         
         }
         
         }
    
    
    return 0;
}