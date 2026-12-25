#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        vector<long long> a(n), b(n);
        a[0] = b[0] = v[0];

        long long c = v[0]; 
        long long d = v[0]; 
        long long m = v[0];

        for (int i = 1; i < n; i++) {
            
            a[i] = min({v[i] - c, v[i] - d, v[i], v[i] + c, v[i] + d});
            b[i] = max({v[i] - c, v[i] - d, v[i], v[i] + c, v[i] + d});

            m = max(m, b[i]);

            
            long long next_c = min({c + a[i], c + b[i], d + a[i], d + b[i]});
            long long next_d = max({c + a[i], c + b[i], d + a[i], d + b[i]});
            
            c = next_c;
            d = next_d;
        }

        cout << m <<endl;
    }
}