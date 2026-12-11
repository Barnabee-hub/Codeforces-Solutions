#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
int revel(string& d) {
  int j=0;
  for(int i=0; i<d.size();i++) {
    if(d[i]=='1') j++;
  }
  
  return j;
}
 
int main() 
{
  int t;
  cin>>t;
  while(t--) {
  int n;
  cin>>n;
  int k=n;
  vector<int>p;
  while(n--) {
    
  string s;
  cin>>s;
  p.push_back(revel(s));
  
  }
  
  sort(p.begin(),p.end());
  cout<<(p[k-1]==p[k-2] ? "SQUARE
" : "TRIANGLE
");
  }
    return 0;
}