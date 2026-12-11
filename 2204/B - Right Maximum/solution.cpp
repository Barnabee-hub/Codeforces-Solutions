#include<iostream>
#include<algorithm>
#include<vector>
 
using namespace std;
 
struct num{
    int v,index;
};
 
bool comp(num a, num b){
    if(a.v!=b.v) return a.v>b.v;
    else return a.index>b.index;
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<num>a(n);
        for(int i=0; i<n; i++){
            int x; cin>>x;
            a[i]={x,i};
        }
        sort(a.begin(),a.end(),comp);
        int last=1e7;
        int cnt=0;
        for(int i=0; i<n; i++){
           if(last<a[i].index) continue;
           else {
             cnt++;
             last=a[i].index;
           }
        }
        cout<<cnt<<endl;  
    }
}