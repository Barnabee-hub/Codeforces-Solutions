#include<iostream>
 
using namespace std;
 
int main(){
    int t; 
    cin>>t;
    while(t--){
        int n; 
        cin>>n;
        string s;
        cin>>s;
        int l=-1,ans=0;
 
        for(int i=0; i<n; i++){
             if(s[i]=='*' and l==-1) continue;
             if(l==-1 && s[i]=='#') l=i;
             if(s[i]=='*' && l!=-1){
                 ans=max(ans,i-l);
                 l=-1;
             }
        }
        if(l!=-1) {
            ans=max(ans,n-l);
        }
        cout<<(ans+1)/2<<endl;
    }
}