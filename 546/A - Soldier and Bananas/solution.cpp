#include <iostream>
using namespace std;
 
int main() 
{
  int m,n,b,v;
  int sum=0;
  
  cin>>m>>n>>b;
  
  for(int i=1;i<=b;i++) {
    sum+=i*m;
  }
  cout<<(sum>n ? sum-n : 0);
    return 0;
}