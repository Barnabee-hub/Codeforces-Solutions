#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long
#define vec  vector<int>
 
int count( vec & h) {
  sort(h.begin(),h.end());
  int g=0;
  for(int i=0; i<h.size()-1; i++) {
    if(h[i]==h[i+1]) g++;
    
    else g=0;
    
    if(g==2) return h[i];
  }
  
  return -1;
}
 
signed main() 
{
  
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(nullptr);
  
    int t;
    int n;
    cin>>t;
    
    while(t--) {
      
      cin>>n;
      
      int c;
      
      vec k;
      
      while(n--){
        cin>>c;
        k.push_back(c);
      }
      
      cout<<count(k)<<"
";
      
    }
      
      
    return 0;
}