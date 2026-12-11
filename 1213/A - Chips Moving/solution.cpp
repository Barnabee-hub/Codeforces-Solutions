#include <iostream>
using namespace std;
 
int main() {
    int c, v, x = 0,y=0;
    cin >> c;
    while (c-- && cin >> v) {
        if (v % 2 != 0) {
            x++;
        }
        else y++;
    }
    cout <<(( x>y) ? y:x);
}