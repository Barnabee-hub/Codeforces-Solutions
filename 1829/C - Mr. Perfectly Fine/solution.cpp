#include <iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
using ll=long long;
#define i(v) v.begin(), v.end()
 
bool is_possible(vector<ll>& f,vector<ll> & g , vector<ll>& p) {
  if( (f.empty() && g.size()== 0) || f.empty() && p.size()==0 ) return false;
  
  return true;
}
 
void solve( vector<ll>&h,vector<ll>& l , vector<ll>& d) {
  
  if(is_possible(h,l,d)) {
    int duel=1e9;
    int rightleft=1e9;
    sort(i(h)); sort(i(l)) ; sort(i(d));
    
   if(!h.empty()) duel=h[0];
   
   if(!l.empty()&& !d.empty()) rightleft=l[0]+d[0];
    
    cout<<min(rightleft,duel)<<"
";
    
  }
  
  else {
    cout<<-1<<"
";
  }
  
}
 
int main() 
{
    ll n;
    cin>>n;
    while( n--) {
      vector<ll> right,left,both;
      ll v,f;
      cin>>v;
      while(v--) {
        string c;
        cin>>f>>c;
        if( c=="11") {
         both.push_back(f);
        }
        else if(c=="01"){
          left.push_back(f);
        }
        else if(c=="10"){
          right.push_back(f);
        }
      }
      
      solve(both,right,left);
      
    }
    return 0;
}