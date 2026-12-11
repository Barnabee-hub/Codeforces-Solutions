#include <bits/stdc++.h>
using namespace std;
 
bool stt(long long a, long long a1){
  return a>a1;
}
 
int main() {
  
int t; cin>>t;
while(t--){
  int n,q; cin>>n>>q;
  vector<long long>arr(n);
  for(int i=0; i<n; i++) cin>>arr[i];
  sort(arr.begin(),arr.end(),stt);
  
  for(int i=1; i<n; i++)
    arr[i]+=arr[i-1];
  
  while(q--){
    long long ned; cin>>ned;
    auto it=lower_bound(arr.begin(),arr.end(),ned);
    if(it==arr.end()) cout<<-1<<endl;
    else cout<<it-arr.begin()+1<<endl;
  }
}    
    return 0;
}