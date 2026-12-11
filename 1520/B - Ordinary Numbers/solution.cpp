#include<iostream>
using namespace std;
using ll = long long ;
 
bool the_same( ll &n ) {
  string f =to_string(n);
  int h=f.size();
  for( int I=0 ; I<h -1 ; I++ ) {
     if( f[I] != f[I+1] ) return false;
     
     }
return true;
 
}
 
ll calculate ( ll n ) {
 
      if( n < 10 ) return n ;
      
      string d=to_string(n ) ;
      ll ans=d.size() -1 ;
      ans*=9;
      ans+=( d[0]-'0' ) ;
      int g=d.size();  g--;
      ll gh, another;
      another=gh = d[0]-'0';
 
  while( g-- ) {
       another*=10;
       another+=gh;
    }
  
  return (( the_same(n ) || another< n ) ? ans : ans- 1 ) ;
  
  }
int main()
{
   ll t,num ;
   
   for( cin>>t ; cin>>num and t-- ; cout<<calculate(num)<<"
");
   
    return 0;
}