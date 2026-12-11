#include <iostream>
#include<set>
using namespace std;
 
int main() 
{
    int t;
    cin>>t;
    while(t--){
      int n;
      set<int>ni;
      cin>>n;
      int c=n;
      while(n--) {
        int b;
        cin>>b;
        ni.insert(b);
      }
      if(ni.size()==c)  cout<<"YES
";
      
      else  cout<<"NO
";
    }
    return 0;
}