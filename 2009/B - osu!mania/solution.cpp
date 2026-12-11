#include <iostream>
#include<stack>
using namespace std;
 
void solve() {
  int a,b;
  cin>>a;
  b=4;
  string m;
  stack<int>st;
  while(a--) {
   cin>>m;
   for( int i=0 ; i<4 ; i++) {
     if( m[i]=='#') {
       st.push(i+1);
       break;
     }
   }
  }
while( !st.empty()) {
  cout<<st.top()<<" ";
  st.pop();
}
  
  
}
 
int main() 
{
    int t;
    cin>>t;
    while( t--) {
      solve();
      cout<<"
";
    }
    return 0;
}