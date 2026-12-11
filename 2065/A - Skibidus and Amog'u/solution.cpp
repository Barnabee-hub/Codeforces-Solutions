#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
    string c;
    int t;
    cin>>t;
    while( t-- ) {
      cin>>c;
      for(int i=0;i<c.size()-2 ; i++) cout<<c[i];
      cout<<'i';
      cout<<"
";
    }
    
    
    return 0;
}