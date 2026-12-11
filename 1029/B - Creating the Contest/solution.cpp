#include<iostream>
 
using namespace std;
 
int main(){
    int n; cin>>n;
    int arr[n];
    for( int i=0; i<n; i++){
        cin>>arr[i];
    }
    int ans=1,cur=1;
    for(int i=1; i<n; i++){
       if(arr[i-1]*2>=arr[i]) cur++;
       else { ans=max(ans,cur); cur=1; }
    } ans=max(ans,cur);
    cout<<ans;
}