#include <iostream>
#include<vector>
#include<algorithm>
#define ll long long
 
using namespace std;
 
int main() 
{
    int t;
    int y;
    
    cin>>t;
    while ( t--) {
      
      cin>>y;
    vector<ll> array(y);
      for( int i=0 ; i<y; i++) {
        cin>>array[i];
      
      }
      sort( array.begin(), array.end());
      array[0]+=1;
      
      int pro=1;
      for( int x:array ) pro*=x;
      
      cout<<pro<<"
";
    }
    return 0;
}