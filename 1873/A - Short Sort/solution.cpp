#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
    int t;
    cin>> t;
    string d;
    while( t--) {
      cin>>d;
      if(d[0]=='a'|| d[1]=='b'||d[2]=='c' ) cout<<"YES
";
      
      else cout<<"NO
";
    }
    return 0;
}