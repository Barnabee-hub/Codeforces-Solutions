#include<iostream>
using namespace std;
 
int main()
{
int g; cin>>g;
   while ( g-- ) {
   int n ; cin>>n;
   int f=n/4;
   cout << ( n%4 == 0 ? f : f+1 ) << endl; }
    return 0;
}