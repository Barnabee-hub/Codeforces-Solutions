#include<bits/stdc++.h>
using namespace std;
 
bool isdone(int a[3]) {
    int	sum=a[0]+a[1]+a[2];
    
	if(sum>1) return true;
	
	return false;
}
 
int main() {
	int a[3];
	int m,b,c;
	
    c=0;	
	cin>>m;
	for(int i=0;i<m;i++) {
		for(int n=0;n<3;n++) {	
		 cin>>a[n];
		}
		
		if(isdone(a)) {
			c+=1;	
		}
	}
	cout<<c;
	return 0;
}