#include <iostream>
#include <string>
using namespace std;
 
bool can_it_be(string &s, string &g) {
    int first = 0, second = 0;
 
    while (first < s.size() && second < g.size()) {
        char current = s[first];
        if (g[second] != current) return false;
 
        int count_s = 0;
        while (first < s.size() && s[first] == current) {
            count_s++;
            first++;
        }
 
        int count_g = 0;
        while (second < g.size() && g[second] == current) {
            count_g++;
            second++;
        }
 
        if (count_g < count_s || count_g > count_s * 2) return false;
    }
 
    // Both strings must be completely processed
    return first == s.size() && second == g.size();
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string k, l;
        cin >> k >> l;
 
        cout << (can_it_be(k, l) ? "YES
" : "NO
");
    }
    return 0;
}