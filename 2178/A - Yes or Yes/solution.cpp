#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
 
using ll=long long;
 
using namespace std;
 
void solve() {
    string s; cin>>s;
    int cur=0;
    for( int i=0 ; i<s.size(); i++) if(s[i]=='Y') cur++;
    
    if(cur>1) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
}
int main(){
int t; cin>>t;
 
while(t--) {
    solve(); }
 
}