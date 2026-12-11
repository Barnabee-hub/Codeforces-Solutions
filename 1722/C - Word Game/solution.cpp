#include<bits\stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        unordered_map<string,int>mp;
        vector<vector<string>>ar(3,vector<string>(n));
        for(int i=0; i<3; i++){
            for(int j=0; j<n; j++){
               cin>>ar[i][j]; mp[ar[i][j]]++;
            }
        }
        int arr[3]={0};
        for(int i=0; i<3; i++){
            for(int j=0; j<n; j++){
                if(mp[ar[i][j]]==3) continue;
                arr[i]+=(mp[ar[i][j]]==2 ? 1:3);
            }
        }
        for(int c: arr) cout<<c<<" "; cout<<endl;
    }
}