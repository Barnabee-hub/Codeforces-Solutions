#include<iostream>
#include<cmath>
using namespace std;
 
int main()
{
    int t,s;
    int h;
    int n;
    
    
  for(   cin>>t; t-- and cin>>n >>s; cout<<h<<"
") {
    
    int arr[n];
  
    for( int I=0; I<n ; I++ ) cin>>arr[I];
    
    if(s<arr[0] ) h=arr[n-1]-s;
    
    else if( s>arr[n-1] ) h=s-arr[0];
    
   else  h=((min( abs(s-arr[0]),abs(arr[n-1]-s ))) *2 ) + (max(abs(s-arr[0]),abs(arr[n-1]-s)));
    
    }
    return 0;
}