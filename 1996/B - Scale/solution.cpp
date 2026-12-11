#include<iostream>
#include<vector>
using namespace std;
 
int main()
{
int y; cin>>y ;
while ( y-- ) {
int g,f; cin>>g>>f;
vector<vector<char>>arr(g,vector<char>(g));
 
     for( int I =0 ; I<g ; I++ ) {
        string d; cin>>d;
        for( int j=0 ; j<g ; j++ ) 
            arr[I][j] = d[j];
        }     
     for ( int I=0 ; I<g ;  ) {
        for( int n=0 ; n<g ; ) {
           cout<<arr[I][n] ;
           n+=f;
        }
        
     cout << endl;   
      I+=f;
     } 
        }   
           
    return 0;
}