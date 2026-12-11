#include<bits/stdc++.h>
 
using namespace std;
long long const mod=1e9+7;
 
int main(){
    int n,k,d;
    cin>>n>>k>>d;
    vector<long long>dp(n+1,0),dp1(n+1,0);
    dp[0]=dp1[0]=1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<d; j++){
            if(i-j>=0){
                dp1[i]+=dp1[i-j];
                dp1[i]%=mod;
            }
        }
        for(int j=1; j<=k; j++){
            if(i-j>=0){
                dp[i]+=dp[i-j];
                dp[i]%=mod;
            }
        }
    } long long ans;
    ans=dp[n]-dp1[n];
    if(ans<0) ans+=mod;
    cout<<ans<<endl;
}