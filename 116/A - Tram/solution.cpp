#include<iostream>
 
using namespace std;
using ll=long long;
 
void solve() {
  
  int n;
  cin>>n;
  ll current =0, highest=-2;
  int a1,a2;
  while ( n-- ) {
    cin>> a1>>a2 ;
    current-=a1;
    current+=a2;
    highest=max( int(highest) , (int)current );
    
    }
    cout<<highest ;
    
    }
int main() {
   solve();
   return 0;
   
   }    
    
  