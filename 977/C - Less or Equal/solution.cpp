#include<bits/stdc++.h>
using namespace std;
int n;
int is_okay(vector<int>& arr,int j) {
    if(j==0 && arr[0]>1) {
        return 1;
    } 
    if(j==0) return -1;
	
	if(arr[j-1]<arr[j]&&arr[j-1]<=10e9) {
	    return arr[j-1];
	}
	 return -1;
}
int main() {
	int r,f;
	
	cin>>r>>f;
	
	vector<int>ar(r);
	
	for(int i=0;i<r;i++) cin>>ar[i];
	
	sort(ar.begin(),ar.end());
	ar.push_back(INT_MAX);
	
	
   cout<<is_okay(ar, f);
	
	return 0;
}