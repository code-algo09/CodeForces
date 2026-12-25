#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        if (n == 1) {
            cout << 0 << endl;
        } 
        else {
            int k = (n + 1) / 2; 
            cout << k <<endl;
            for (int i = 1; i <= k; i++) {
                cout << i << " " << i + k - 1 << endl;
            }
        }
    }
}