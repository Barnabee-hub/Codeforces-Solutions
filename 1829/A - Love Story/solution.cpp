#include <iostream>
#include<string>
using namespace std;
int solve( string& h) {
  string target="codeforces";
  int count=0;
  
  for( int i=0 ; i<10 ; i++) {
    if( h[i]!=target[i]) count ++;
    }
    return count;
}
 
int main() 
{
    int n;
    cin>>n;
    string c;
    
    while( n-- ) {
      cin>>c;
      cout<<solve(c)<<"
";
    }
    return 0;
}