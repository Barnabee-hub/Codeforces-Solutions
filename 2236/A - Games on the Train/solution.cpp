#include<iostream>
 
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int l=0,h=10;
        int n; cin>>n;
        while(n--){
            int num;
            cin>>num;
            l=max(l,num);
            h=min(h,num);
        } cout<<l-h+1<<endl;
    }
    return 0;
}