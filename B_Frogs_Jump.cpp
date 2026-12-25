
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        string a, b;
        cin>>a>>b;
        int ans = 0;
        bool pending = false;
        for (int i = 0; i < n; i++) {
            int x = (a[i] == 'f') + (b[i] == 'f');
            if (pending && x > 0) {
                pending = false;
                x--;
            }
            if (x == 1) {
                pending = true;
            } else if (x == 2) {
                pending = false;
            }
        }
        if (pending) ans = 1;
        cout<<ans<<endl;
    }
}
