#include <iostream>
using namespace std;
 
int main() 
{
  int t;
  cin>>t;
  while(t--) {
    int n;
    cin>>n;
    int k;
    cin>>k;
    
    string s;
    cin>>s;
    int count_1=0;
    int len=s.size();;
    for( int i=0 ; i<len ; i++) {
      if( s[i]-'0' ) count_1++;
    }
    
    cout<<( count_1<=k || k*2 > n ?  "ALICE
" : "BOB
");
  }
    return 0;
}