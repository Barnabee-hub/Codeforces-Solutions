#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
  int t; cin>>t; 
  while(t--){
    int n,s,x; int sum=0;
    cin>>n>>s>>x;
    for(int i=0; i<n; i++){
      int m; cin>>m; sum+=m;
    }
    if(sum>s || (sum-s)%x !=0 ) cout<<"NO
";
    else cout<<"YES
";
  }
}