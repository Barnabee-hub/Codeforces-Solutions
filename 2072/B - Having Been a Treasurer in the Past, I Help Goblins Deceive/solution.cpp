#include <bits/stdc++.h>
 
 
 
using namespace std;
 
#define int int64_t
 
void tackle() {
  string b;
  int v;
  cin>>v>>b;
  int x;
  if(v<3) {
    cout<<0<<"
";
    return;
  }
  char m=b[0];
  bool itcan=false;
  for(int i=0; i<b.size();i++) if(b[i]!=m) itcan=true;
  
  if(itcan) { 
    int d=0;
    for(int i=0; i<b.size(); i++) if(b[i]=='-') d++;
    
    int und=b.size()-d;
    int s=d/2;
    if(d%2==0) {
    x=s*s*und;
  }
  
  else  {
    x=(s+1)*s*und;
  }
  }
  
   else {
    x=0;
  }
  
  cout<<x<<"
";
  
}
signed main() 
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    int t;
    cin>>t;
    while(t-- ) {
      
      tackle();
      
    }
    return 0;
}