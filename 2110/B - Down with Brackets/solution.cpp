#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while (t--) {
        string s; cin >> s;
 
        int n = s.size();
        int balance = 0;
        int min_balance = 1e9;
        int count_min = 0;
 
        for (int i = 0; i < n; ++i) {
            if (s[i] == '(') balance++;
            else balance--;
            if (balance < min_balance) {
                min_balance = balance;
                count_min = 1;
            } else if (balance == min_balance) {
                count_min++;
            }
        }
 
        // If minimal prefix balance appears exactly once -> fully nested
        if (count_min == 1) cout << "NO
";
        else cout << "YES
";
    }
 
    return 0;
}