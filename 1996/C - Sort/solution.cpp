#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
  int t; cin>>t;
  while(t--){
  int n,q; cin>>n>>q;
  string a,b; cin>>a>>b;
  vector<vector<int>>prefa(n,vector<int>(26,0));
  vector<vector<int>>prefb(n,vector<int>(26,0));
  prefa[0][ a[0] -'a']+=1;  prefb[0][ b[0] -'a']+=1;
  for(int i=1; i<n; i++){ 
    prefa[i]=prefa[i-1];
    prefa[i][a[i]-'a']+=1;
    prefb[i]=prefb[i-1];
    prefb[i][b[i]-'a']++;
  }
  
 while(q--){
    int ans=0; int l,r; cin>>l>>r; l--; r--;
    for(int i=0; i<26; i++){
      int a=prefa[r][i];
      if(l>0) a-=prefa[l-1][i];
      int b=prefb[r][i];
      if(l>0) b-=prefb[l-1][i];
      ans+=abs(b-a);
    }
    cout<<ans/2<<endl;
 
  } }
}