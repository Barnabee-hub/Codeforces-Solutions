#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int ans=0;
        int n; cin>>n;
        vector<int>p(n);
        for(int i=0; i<n; i++){
            cin>>p[i];
        }
        vector<bool> done(n+1,false);
        for(int i=0; i<n; i++){
            if(done[i+1]) break;
            if(p[i]<=i+1) {
                done[p[i]]=true;
                ans++;
            }
        }
        cout<<ans<<endl;
    }
}