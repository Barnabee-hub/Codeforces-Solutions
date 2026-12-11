#include <iostream>
#include<string>
using namespace std;
 
int main() 
{
    int t;
    cin>>t;
    while (t--) {
      int n;
      string mn;
      cin>>n;
      cin>>mn;
      int maxi=0;
      for( int i=0; i<n ; i++) {
        int v=mn[i];
        maxi=max(maxi,v-96);
      }
      
      cout<<maxi<<"
";
      
    }
    return 0;
}