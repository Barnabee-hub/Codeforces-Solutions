#include<iostream>
using namespace std;
using ll = long long;
 
int main()
{
    int t; cin>>t;
    
    while( t-- ) {
    
    ll n;  cin>>n;
    
    if( n%2 ==0 )  {
    n/=2 ; n-=1;
    }
    else n/=2;
    
    cout<<n <<endl;
    
    }
    
    
    return 0;
}