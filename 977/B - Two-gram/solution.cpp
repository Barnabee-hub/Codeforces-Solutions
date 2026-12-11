#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t=1; //cin>>t;
    while(t--){
       int n; cin>>n;
      
       string s; cin>>s;
       int ans=0; string maxn="";
       for(int i=0; i<n-1; i++){
           char cf=s[i],cl=s[i+1];
           int num=0;
           for(int j=0; j<n-1; j++){
              if(s[j]==cf && s[j+1]==cl){
                num++;
              }
           }
           if(num>ans){
            maxn="";
            maxn+=cf; maxn+=cl;
            ans=num;
           }
           num=0;
       }
 
       cout<<maxn<<endl;
    }
    return 0;
}