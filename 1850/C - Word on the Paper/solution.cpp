#include<iostream>
#include<string>
using namespace std;
 
int main()
{
    int t; cin>>t;
    while( t-- ) {
       string g="";
       for( int I=0 ; I<8 ; I++ ) {
          for( int j=0 ; j < 8 ; j++ ) {
             char c;
             cin>>c;
             if( c != '.' ) g+=c;
             
             }
             }
       cout<<g<<endl;
       
       }      
             
    return 0;
}