#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
 
int main() 
{
    int t,v;
    string target="Timur";
    string b;
    sort(target.begin(),target.end());
    cin>>t;
    while (t--){
      cin>>v>>b;
      sort(b.begin(),b.end());
      if(b==target)   cout<<"YES
";
      
      else cout<<"NO
";
      
    }
    return 0;
}