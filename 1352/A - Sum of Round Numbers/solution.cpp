#include <iostream>
#include<string>
#include<vector>
using namespace std;
#define input(x) int x; cin>>x;
#define out(f) cout<<f<<" "
#define vec vector<int> j
 
 
void Out() {
  cout<<"
";
}
 
 
int main() 
{
    input(t)
    
    while(t--) {
      input(a) 
      vec;
      string n=to_string(a);
      int g=n.size();
      int w=1;
      int count=0;
      for(int i=0; i<g-1;i++) {
        w*=10;
        if(a%w!=0)  {
          j.push_back(a%w);
          count++;
        }
        a-=a%w;
      }
      out(count+1);
      Out();
      for(int x : j) out(x);
      out(w*(a/w));
      
      Out();
    }
    return 0;
}