#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++) cin>>a[i];
 
        int max1=0,max2=0,cnt1=0, cnt2=0;
 
        for(int i=0; i<n; i++){
            if(a[i]&1) max1++;
            else{
                if((a[i]/2)&1) cnt1++;
                else cnt2++;
            }
        }
        max2=max(cnt1,cnt2);
        int ans=max(max1, max2);
 
        cout<<ans<<endl;
 
    }
}