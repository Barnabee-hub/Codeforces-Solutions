#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int n; cin>>n;
    
    int ans=INT_MAX;
 
    vector<int>a(n*2);
    for(int i=0; i<2*n; i++) cin>>a[i];
 
    sort(a.begin(),a.end());
 
    for(int i=0; i<2*n; i++){
        for(int j=i+1; j<2*n; j++){
             int last=-1,curr_ans=0;
             for(int f=0; f<2*n; f++){
                if(f==i or f==j) continue;
                if(last==-1) {
                    last=f;
                    continue;
                }
                else{
                   curr_ans+=abs(a[f]-a[last]);
                   last=-1;
                }
             }
             ans=min(ans,curr_ans);
        }
    }
 
    cout<<ans<<endl;
 
}
 
//6 361 407 610 750 778