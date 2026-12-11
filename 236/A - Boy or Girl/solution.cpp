#include<bits/stdc++.h>
 
using namespace std;
 
bool is_odd(string n) {
    
    int m=0;
    
    set<char>k;
    
    for(int i=0;i<n.length();i++) {
        
        k.insert(n[i]);
    }
    for(auto l:k) m++;
    
    if(m%2!=0) {
        
        return true;
    }
    else {
        return false;
    }
}
int main() {
    
    string h;
    
    cin>>h;
    
    if(is_odd(h)) {
        
        cout<<"IGNORE HIM!";
    }
    else {
        cout<<"CHAT WITH HER!";
        
    }
    
    
    return 0;
}