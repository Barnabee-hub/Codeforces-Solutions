#include <iostream>
using namespace std;
 
int main() {
    int x, y;
    cin >> x >> y;
 
    if (x == 0 && y == 0) {
        cout << 0 << endl;
        return 0;
    }
 
    int cx = 0, cy = 0; // current position
    int dir = 0; // 0: right, 1: up, 2: left, 3: down
    int steps = 1; // steps in current leg of the spiral
    int turns = 0;
 
    while (true) {
        for (int i = 0; i < 2; ++i) { // do two directions at each "layer"
            int dx = 0, dy = 0;
            if (dir == 0) dx = 1;     // right
            if (dir == 1) dy = 1;     // up
            if (dir == 2) dx = -1;    // left
            if (dir == 3) dy = -1;    // down
 
            for (int j = 0; j < steps; ++j) {
                cx += dx;
                cy += dy;
                if (cx == x && cy == y) {
                    cout << turns << endl;
                    return 0;
                }
            }
 
            dir = (dir + 1) % 4;
            turns++;
        }
        steps++;
    }
}