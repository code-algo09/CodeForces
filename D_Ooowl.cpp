#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        ll o = 0, l = 0;
        for (ll i =0 ; i<n ; i++) {
            if (s[i] == 'o'){
                o++;
            }
            if (s[i] == 'l') {
                l++;
            }
        }
        ll c = 0;
        ll p = 0;
        for (ll i = 0; i < n-1; i++) {
            if (s[i] == 'l') l--;
            ll a = (s[i] != 'w') + (l == 0);
            if (a <= k) {
                ll b = min(i, p + k - a);
                if (b >= 1){
                    c = max(c, b + 2);
                }
            }
            if (s[i] == 'o') p++;
        }
        cout<<c<<endl;
    }
    return 0;
}
