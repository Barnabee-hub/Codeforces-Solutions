#include<iostream>
#include<vector>
#include<algorithm>
 
using  namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<long long>arr(n);
        for(int i=0; i<n ; i++) cin>>arr[i];
        int maxn=1,lmxn=1;
        sort(arr.begin(),arr.end());
        for(int i=1; i<n; i++){
          if(arr[i]==arr[i-1]+1) maxn++;
          else if(arr[i]==arr[i-1]) continue;
          else {
            lmxn=max(lmxn,maxn); maxn=1;
          }
        }
        lmxn=max(maxn,lmxn);
        cout<<lmxn<<endl;
        }
    }