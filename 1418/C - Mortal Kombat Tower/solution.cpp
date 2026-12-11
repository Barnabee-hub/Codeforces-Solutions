#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t=1; cin>>t;
    while(t--){
        int n,ans=0;
        cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++) cin>>a[i];
        ans=a[0];
        for(int i=1; i<n; i++){
            if(a[i]==0) continue;
            int j=i;
            while(j<n&&a[j]==1){
              j++;
            }
            ans+=(j-i)/3;
            i=j-1;
        }
        cout<<ans<<endl;
        }
    }