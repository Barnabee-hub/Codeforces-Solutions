#include <iostream>
using namespace std;
 
int main() 
{
    int t; cin>>t;
    while(t--) {
      int n,y,r;
      cin>>n>>y>>r;
      int g=(y/2)+r;
      cout<<( g>n ? n:g) <<endl;
    }
    return 0;
}