#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int a, x, y;
        cin >> a >> x >> y;
        
        int d1 = abs(a - x);
        int d2 = abs(a - y);
        
        bool found = false;
        for (int b = 1; b <= 100; ++b) {
            if (b == a) continue;
            if (abs(b - x) < d1 && abs(b - y) < d2) {
                found = true;
                break;
            }
        }
        
        cout << (found ? "YES" : "NO") << '
';
    }
 
    return 0;
}