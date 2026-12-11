#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
    int t=0;
    for(cin>>t;t--;cout<<endl){
        int n; cin>>n;
        vector<ll>a(n); bool arr[8001]={},arr2[8001]={};
        for(int i=0; i<n; i++){
            cin>>a[i]; arr2[a[i]]=true;
        }
        vector<ll>pref(n,0); pref[0]=a[0];
        for(int i=1; i<n; i++) pref[i]=a[i]+pref[i-1];
 
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
               ll sum=pref[j]-(i>0?pref[i-1]:0);
               if(sum<=8000 and arr2[sum]) arr[sum]=true;
            }
        }
        int cnt=0;
        for(int i=0; i<n; i++) if(arr[a[i]]) cnt++;
        cout<<cnt;
    }
}