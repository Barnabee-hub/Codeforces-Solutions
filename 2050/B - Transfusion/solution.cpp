#include<bits/stdc++.h>
 
using namespace std;
using ll=long long;
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n; i++){
            cin>>a[i];
        }
        ll sum=accumulate(a.begin(),a.end(),0LL);
        if(sum%n!=0) {cout<<"NO
"; continue;}
         ll sum1=0LL,sum2=0LL;
        for(int i=1; i<n; i+=2){
            sum2+=a[i];
        }
        for(int i=0; i<n; i+=2){
            sum1+=a[i];
        }
        if((sum1/((n+1)/2)) == (sum2/(n/2))) cout<<"YES
";
        else cout<<"NO
";
 
    }
 
    return 0;
}