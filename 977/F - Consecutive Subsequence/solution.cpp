#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t=1; //cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int>a(n);
        for(int i=0 ; i<n ;i++) cin>>a[i];
        map<int,int>mp; int maxn=0,last=a[0];
        for(int i=0; i<n; i++){
            mp[a[i]]=mp[a[i]-1]+1;
            if(mp[a[i]]>maxn){
                maxn=mp[a[i]];
                last=a[i];
            }
        }
       cout<<maxn<<endl;
       vector<int> ans;
       int prev=-1;
       for(int i=n-1; i>=0; i--){
            if(a[i]==last) {
                ans.push_back(i+1);
                last--;
       }
      }
       for(int i=ans.size()-1; i>=0; i--) cout<<ans[i]<<" ";
    }
    return 0;
}