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

        vector<ll> v;

        for (ll i = 0; i < n; i++) {
            ll a, b;
            cin >> a >> b;
            v.push_back(a + b);
        }

        vector<ll> u(v.begin() + 1, v.end() - 1);

        vector<bool> removed(u.size(), false);

        ll x = v[0] + 1;
        ll cnt = 0;

        // First priority: remove suitable elements
        for (ll i = 0; i < u.size() && cnt < k; i++) {
            if (u[i] == x && i + 1 < u.size() && u[i + 1] > x) {
                removed[i] = true;
                cnt++;
            }
        }

        // Second priority: remove smallest remaining elements
        if (cnt < k) {
            vector<pair<ll, ll>> temp;

            for (ll i = 0; i < u.size(); i++) {
                if (!removed[i]) {
                    temp.push_back({u[i], i});
                }
            }

            sort(temp.begin(), temp.end());

            for (ll i = 0; i < k - cnt; i++) {
                removed[temp[i].second] = true;
            }
        }

        // Construct the remaining middle elements
        vector<ll> ans;

        for (ll i = 0; i < u.size(); i++) {
            if (!removed[i]) {
                ans.push_back(u[i]);
            }
        }

        // Keep first and last elements fixed
        vector<ll> res;
        res.push_back(v[0]);

        for (ll a : ans) {
            res.push_back(a);
        }
        res.push_back(v[n - 1]);
        n = res.size();
        if(res[n-1] <= res[0]){
            cout<<0<<endl;
            continue;
        }
        ll a = res[0];
        for(ll i = 1 ; i<n ; i++){
            if(res[n-1] <= a){
                break;
            }
            else if(res[i] == a+1){
                a++;
            }
        }
        if(res[n-1] <= a){
            cout<<a-res[0]<<endl;
        }
        else if(res[n-1] > a+1){
            cout<<-1<<endl;
        }
    }
    return 0;
}