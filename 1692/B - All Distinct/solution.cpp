#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t=1;
    cin>>t;
    while(t--){
    int n; cin>>n;
    bool arr[10002];
    int cnt=0;
    for(int i=0;i<10002; i++) arr[i]=false;
 
    for(int i=0; i<n; i++){
        int x; cin>>x;
        if(arr[x]) cnt++;
        else arr[x]=true;
    }
    int ans=n-cnt;
    if(cnt&1) ans--;
    cout<<ans<<endl;
}
}