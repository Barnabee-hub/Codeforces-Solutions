#include <iostream>
using namespace std;
 
int main() 
{
    int t;
    int a,b,c;
    int f;
    for(cin>>t ; t-- && cin>>a>>b>>c ; cout<<f<<"
") {
      if(b<=a*c && b>=-1*(a*c)) {
        f=(abs(b)+c-1)/c;
        
      }
      else f=-1;
    }
    return 0;
}