#include<iostream>
using namespace std;
 
int main() {
    int m, n, b, c;
    cin >> m;
 
    for (int i = 0; i < m; i++) {
        cin >> n >> b >> c;
        int diff = c - b;
 
        if (diff + n < b) {
            cout << "NO
";
        } 
        else if ((diff - (b - n)) % 3 == 0) {
            cout << "YES
";
        } 
        else {
            cout << "NO
";
        }
    }
 
    return 0;
}