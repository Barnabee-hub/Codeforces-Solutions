#include<iostream>
using namespace std;
 
int main() {
    int m, n, sum = 0;
    cin >> m >> n;
    int arr[m];
 
    for (int i = 0; i < m; i++) {
        cin >> arr[i];
    }
 
    for (int y = 0; y < m; y++) {
        if (arr[y] >= arr[n - 1] && arr[y] > 0) {
            sum++;
        }
    }
 
    cout << sum;
    return 0;
}