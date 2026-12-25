#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin>>n;
        cout<<ceil((double)n/2) * (n -(ceil((double)n/2)))<<endl;
    }
    return 0;
}