#include<iostream>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        bool found=false;
        int cnt=0,ans=0;
        for(int i=0; i<n; i++){
            cnt++; 
            if(s[i]=='0') found=true;
            if(cnt==k){
                if(!found) ans++;
                cnt=0;
                found=false;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}