 
#include <iostream>
#include <cmath>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int val = stoi(s); // Convert 4-digit string to number
        int root = sqrt(val);
        if (root * root != val) {
            cout << -1 << '
';
            continue;
        }
        // Try all a from 0 to root
        bool found = false;
        for (int a = 0; a <= root; ++a) {
            int b = root - a;
            if (a >= 0 && b >= 0) {
                cout << a << ' ' << b << '
';
                found = true;
                break;
            }
        }
        if (!found) cout << -1 << '
';
    }
    return 0;
}