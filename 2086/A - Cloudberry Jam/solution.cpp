#include<bits/stdc++.h>
using namespace std;
int main()
{
int n,m;
vector<int>B;
cin>>n;
for(int I=0;I<n;I++){
cin>>m;
B.push_back(m);
}
for(auto e:B){
cout<<e*2<<endl;
}
return 0;
}