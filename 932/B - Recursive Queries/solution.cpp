#include<iostream>
#include<vector>
using namespace std;
vector<int>memo(int(1e6+1),-1);
int do_it(int n){
  if(n<10) return n;
  if(memo[n]!=-1) return memo[n];
  int g=1;
  while(n>0){
    if(n%10!=0) g*=n%10;
    n/=10;
  }
  return memo[n]=do_it(g);
}
 
int main(){
  vector<vector<int>>pref(1e6+1,vector<int>(10,0));
  for(int i=1;i<=1e6;i++) {
    int m=do_it(i);
    for(int j=1; j<10;j++){
      pref[i][j]=pref[i-1][j];
      if(m==j) pref[i][j]+=1;
    }
  }
  
  int t; cin>>t;
  while(t--){
    int l,r,k; cin>>l>>r>>k;
    cout<<pref[r][k]-pref[l-1][k]<<endl;
  }
}