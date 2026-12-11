#include <bits/stdc++.h>
using namespace std;
 
struct elm{
  long long n=0,cnt=0;
};
bool cmp(elm a, elm b){
  return a.n<b.n;
}
 
int main() {
  
int t; cin>>t;
while(t--){
  int n,k; cin>>n>>k;
  map<long long,int>mp;
  for(int i=0; i<n; i++){
    long long x; cin>>x;
    mp[x]++;
  }
  vector<elm>arr(mp.size()); 
  int i=0;
  for(auto x:mp){
   arr[i].n= x.first;
   arr[i].cnt=x.second; i++;
  }
  //sort(arr.begin(),arr.end(),cmp);
  
  long long best=-1,curmin=-1,ov1=-1,ov2=-1;
  for(int j=0; j<i;j++){
    if(arr[j].cnt>=k) { curmin=arr[j].n;
    while(j+1<i && arr[j].n+1==arr[j+1].n && arr[j+1].cnt>=k) j++;
    if(arr[j].n-curmin>best){
      ov1=curmin; ov2=arr[j].n; best=arr[j].n-curmin;
    }}
  }
  
 
 if(best==-1) cout<<best<<endl;
 else cout<<ov1<<" "<<ov2<<endl;
  
}    
    return 0;
}