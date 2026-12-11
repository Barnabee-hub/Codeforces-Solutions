#include<iostream>
 
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        int n;
        cin>>n;
        cin>>s;
        int cnt=0;
        for(char c:s){
            cnt++;
            if(c=='L') {
                cout<<cnt<<endl;
                break;
            }
 
        }
    }
    return 0;
}