#include<iostream>
using namespace std;
int main() {
    int n,m,j=0;
    cin>>n>>m;
    while(n<=m) {
        n*=3;
        m*=2;
        j+=1;
    }
    cout<<j;
}