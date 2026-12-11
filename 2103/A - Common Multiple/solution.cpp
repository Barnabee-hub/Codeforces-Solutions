#include <iostream>
#include<set>
using namespace std;
 
int main() 
{
    int t;
    cin>>t;
    while(t--) {
      int n;
      cin>>n;
      set<int>y;
      while(n--) {
        int b;
        cin>>b;
        y.insert(b);
      }
        
        cout<<y.size()<<"
";
    }
    return 0;
}