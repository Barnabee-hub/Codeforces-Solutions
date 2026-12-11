#include<iostream>
using ll=long long;
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        ll have=0LL,num;
        bool done=false;
        for(int i=1; i<=n; i++){
            cin>>num;
            if(done) continue;
            have+=(num-i>0?num-i:0);
            if(num-i<0){
                if(i-num>have){
                    cout<<"NO
";
                    done=true;
                }
                else have-=(i-num);
            }
        }
        if(done) continue;
        else cout<<"YES
";
    }
}