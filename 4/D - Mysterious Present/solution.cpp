#include<bits/stdc++.h>
 
using namespace std;
 
struct element{
  int w,h,index;
};
 
bool comp(const element& f, const element& g) {
    if (f.w != g.w) return f.w < g.w;
    return f.h > g.h;
}
 
int main(){
 
    int n,w,h; cin>>n>>w>>h;
    vector<element>a; vector<int>ans;
    for(int i=1; i<=n; i++){
        int c,d; cin>>c>>d;
        if( c>w && d>h ){
            a.push_back({c,d,i});
        }
    } 
    if(a.empty()) { cout<<0<<endl; return 0;}
    sort(a.begin(),a.end(),comp);
    vector<int>dp(a.size(),1); int index=0;
 
    for(int i=0; i<a.size(); i++){
        for(int j=0; j<i; j++){
          
            if(a[i].h>a[j].h && a[i].w>a[j].w) {
                dp[i]=max(dp[i],dp[j]+1);
            }
        }
        if(dp[i]>dp[index]) index=i;
    } 
    int lastch=index; ans.push_back(a[lastch].index);
    for(int i=index; i>=0; i--){
        if(dp[i]+1==dp[lastch] && a[lastch].h>a[i].h && a[lastch].w>a[i].w)
         { lastch=i; ans.push_back(a[i].index);
        }
    } cout<<ans.size()<<endl; if(ans.empty()) return 0;
    
    for(int i=ans.size()-1;i>=0; i--){
        cout<<ans[i]<<" ";
    }
 
}