#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        vector<ll> v(n);
        for (ll i = 0; i < n; i++) {
            cin>>v[i];
        }
        vector<ll>u = v;
        sort(u.begin(), u.end());
        u.erase(unique(u.begin(), u.end()), u.end());
        vector<ll> p(u.size(), -1);
        vector<ll> q(n, -1);
        ll l = 0, ans = 0;
        for (ll i = 0; i < n; i++) {
            ll a = lower_bound(u.begin(), u.end(), v[i]) - u.begin();
            if (i > 0) {
                l = max(l, q[i - 1] + 1);
            }
            if (p[a] >= l){
                ans++;
            }
            if (l >= 1 && v[l - 1] == v[i]){
                ans++;
            }
            q[i] = p[a];
            p[a] = i;
        }
        cout<<ans<<endl;
    }
    return 0;
}