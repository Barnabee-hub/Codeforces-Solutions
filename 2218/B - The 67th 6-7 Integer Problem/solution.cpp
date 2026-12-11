#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n=7;
        vector<int>a(n);
        for(int i=0 ; i<n ;i++) cin>>a[i];
        sort(a.begin(),a.end());
        long long sum=a[n-1];
 
        for(int i=0; i<n-1; i++){
            sum-=a[i];
        }
 
        cout<<sum<<endl;
 
    }
    return 0;
}