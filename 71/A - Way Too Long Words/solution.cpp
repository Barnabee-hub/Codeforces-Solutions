#include<iostream>
#include<string>
using namespace std;
 
int main() {
    int n, p;
    string h;
    
    cin >> n;
    
    while(n--) {
        cin >> h;
        p = h.length();
        
        if(p > 10) {
            cout << h[0] << p - 2 << h[p - 1] << "
";
        }
        else {
            cout << h << "
";  // Fixed newline
        }
    }
    
    return 0;
}