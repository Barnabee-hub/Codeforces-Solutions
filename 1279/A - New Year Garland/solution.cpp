#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
 
int main() 
{
    int t;
    cin>>t;
    while(t--) {
      int a,b,c;
      vector<int>k;
      cin>>a>>b>>c;
      k.push_back(a);k.push_back(b);k.push_back(c);
      sort(k.begin(),k.end()) ;
      if((k[0]+k[1]+1)>=(k[2])) cout<<"YES
";
      
      else {
        cout<<"NO
";
      }
      }
    return 0;
}