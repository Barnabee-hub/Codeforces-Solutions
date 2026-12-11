#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
 
    int cnt=0;
 
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
 
    for(int j=0; j<k; j++){
        int cnt_1=0;
        for(int i=j; i<n; i+=k){
            if(a[i]==1){
                cnt_1++;
            }
        }
        cnt+=min((n/k)-cnt_1,cnt_1);
    }
 
    cout<<cnt<<endl;
}