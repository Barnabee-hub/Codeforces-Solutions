#include<bits/stdc++.h>
using namespace std;
int is_ordered(string n,int m) {
	int a=0,j=0;
	for(int r=0;r<m;r++) {
		if(n[r]=='('){
			
		a++;
	    }
		else
		{
		if(a>0) {
				
		a--;
	   	}
		else {
			
			j++;
		}
    	}
	 }
	return j;
}
int main() {
	vector<int>s;
	string l;
	int k,h;
	cin>>k;
	
	for(int i=0;i<k;i++) {
	cin>>h;
	cin>>l;
	
	int y=is_ordered(l,h);
	
	s.push_back(y);	
	}
	
	for(int i=0;i<k;i++) cout<<s[i]<<endl;
	
	return 0;
	
}