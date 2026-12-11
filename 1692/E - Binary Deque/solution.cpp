#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        int arr[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        int sum=0;
        for(int i=0; i<n; i++) if(arr[i]) sum++;
        if(sum<=s) {
            if(sum<s) cout<<-1<<endl;
            else cout<<0<<endl;
            continue;
        }
        int mixn=1e6;
        int l=0,r=0; int sum2=0;
        for(int i=0; i<n; i++){
            sum2+=arr[i]; r++;
            while(sum2>s){
                sum2-=arr[l++];
            }
            mixn=min(mixn,n-(r-l+1));
        }
 
        cout<<mixn+1<<endl;
 
    }
    return 0;
}