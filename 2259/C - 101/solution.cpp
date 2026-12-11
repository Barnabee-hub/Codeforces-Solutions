#include<iostream>
#include<vector>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        int l=0,r=n-1;
        bool le=false,ri=false;
 
        while(l<=r && !(ri&&le)){
            if(a[l]==1 or a[l]==-1){
                le=true;
                if(a[l]==-1) a[l]=1;
            }
            if(a[r]==1 or a[r]==-1){
                ri=true;
                if(a[r]==-1) a[r]=1;
            }
 
            if(!le) l++;
            if(!ri) r--;
        }
 
        for(int i=0; i<n; i++){
            if(a[i]==-1) a[i]=0;
            cout<<a[i]<<" ";
        }
        cout<<endl;
        
    }
    return 0;
}