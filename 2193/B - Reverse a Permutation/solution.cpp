#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
  int t; cin>>t; 
  while(t--){
    int n; cin>>n;
    vector<int>arr(n); int maxn=0,index=0;
    for(int i=0; i<n; i++) {
      cin>>arr[i];
        }
        int cnt=0;
   for(int i=0; i<n; i++){
     if(arr[i]!=n-i) { index=i; break; }
     else cout<<arr[i]<<" "; cnt++;
   }
   int index2=0;
   for(int i=index; i<n; i++){
       if(maxn<arr[i]) { index2=i; maxn=arr[i]; }
   }
    if(cnt!=n) {
    for(int i=index2; i>=index; i--) cout<<arr[i]<<" ";
    for(int i=index2+1; i<n; i++) cout<<arr[i]<<" "; }
    
    cout<<endl;
  }
}