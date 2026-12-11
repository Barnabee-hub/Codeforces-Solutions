#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        vector<bool> vis(101,false);
        bool found=false;
        for(int i=0; i<n; i++){
            int x; cin>>x;
            if(vis[x]) 
                found=true;
            vis[x]=true;
            a[i]=x;
        }
        sort(a.rbegin(),a.rend());
        if(found) cout<<-1<<endl;
        else {
             for(int i: a) cout<<i<<" ";
             cout<<endl;
        }
    }
}