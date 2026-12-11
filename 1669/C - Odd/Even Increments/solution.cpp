#include <iostream>
#include<vector>
using namespace std;
 
bool is_possible(vector<int> & j) {
  int size=j.size();
  for(int y=1 ; y<size; y++) {
    if(j[y-1]%2 != j[y]%2) return false;
  }
  
  return true;
}
 
int main() 
{
    int t;
    cin>>t;
    while(t--) {
      vector<int>p,q;
      int c,v;
      cin>>c;
      for(int i=1 ; i<=c;i++) {
        cin>>v;
        if(i%2==0) p.push_back(v);
        else  q.push_back(v);
      }
      
      if(is_possible(p) && is_possible(q)) cout<<"YES
";
      
      else cout<<"NO
";
    }
    return 0;
}