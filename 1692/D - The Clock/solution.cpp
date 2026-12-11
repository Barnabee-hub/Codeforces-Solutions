#include<bits/stdc++.h>
 
using namespace std;
 
bool arr[25][70];
 
int number(int h,int t, int tn){
 
    if(arr[h][t]) return 0;
    arr[h][t]=true;
    
    int new_h=((t+tn)/60 + h)%24;
    int new_tt=(tn+t)%60;
    int p=h;
    p/=10;
    bool found=false;
    if(p==t%10){
        t/=10;
        if(t==h%10) found=true;
    }
    
    if(found) return 1+number(new_h,new_tt,tn);
    else return number(new_h,new_tt,tn);
    
}
 
int main(){
    int t; cin>>t;
    while(t--){
        for(int i=0; i<25; i++){
            for(int j=0; j<65; j++) arr[i][j]=false;
        }
        string s; cin>>s;
        int tn; cin>>tn;
        int h=(s[0]-'0')*10;
        h+=(s[1]-'0');
        int t=s[3]-'0'; t*=10;
        t+=s[4]-'0';
        int ans=number(h,t,tn);
        cout<<ans<<endl;
    }
}