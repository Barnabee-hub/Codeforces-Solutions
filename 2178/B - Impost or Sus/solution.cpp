#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<deque>
 
using ll=long long;
 
using namespace std;
 
void solve() {
    string s; cin>>s;
    int cur=0;
    int ans=0;
    for( int i=1 ; i<s.size()-1 ; i++ ) {
      if( s[i]=='u') cur++;
      else {
        ans+=cur/2;
        cur=0;
      }
    }
    ans+=cur/2;
    if(s[0]=='u') ans++; if( s[s.size()-1]=='u') ans++;
    
    cout<<ans<<endl;
 
}
 
int main(){
int t; cin>>t;
 
while(t--) {
    solve(); }
 
}