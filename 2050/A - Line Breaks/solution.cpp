#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int x; cin>>x;
        vector<string>a(n);
        for(int i=0;i<n; i++){
            cin>>a[i];
        }
        int ans=0; bool found=false;
        for(int i=0; i<n; i++){
            ans+=a[i].size();
            if(ans>x) {
                found=true;
                cout<<i<<endl;
                break;
            }
        }
        if(!found) cout<<n<<endl;
 
    }
 
    return 0;
}