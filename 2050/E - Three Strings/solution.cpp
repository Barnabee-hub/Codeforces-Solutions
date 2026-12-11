#include<bits/stdc++.h>
 
using namespace std;
 
string a,b,c;
int n,m;
vector<vector<int>>memo(1e3+10,vector<int>(1e3+10,-1));
 
int find_it(int l,int r){
    if(l>=n){
        int ans=0;
        for(int i=r; i<m; i++){
            if(c[i+n]!=b[i]) ans++;
        }
        return ans;
    }
    if(r>=m){
        int ans=0;
        for(int i=l; i<n; i++){
            if(c[i+m]!=a[i]) 
                ans++;
        }
        return ans;
    }
    if(memo[l][r]!=-1) return memo[l][r];
    int opt1,opt2;
    if(a[l]==c[l+r]){
        opt1=find_it(l+1,r);
    }
    else{
        opt1=1+find_it(l+1,r);
    }
   if(b[r]==c[l+r]){
        opt2=find_it(l,r+1);
    }
    else{
        opt2=1+find_it(l,r+1);
    }
    return memo[l][r]=min(opt1,opt2);
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>a>>b>>c;
        n=a.size();
        m=b.size();
        cout<<find_it(0,0)<<endl;
        for(int i=0; i<1e3+10; i++) {
            for(int j=0; j<1e3+10; j++) memo[i][j]=-1;
        }
    }
}