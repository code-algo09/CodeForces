
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;
    string s;
    cin >> s;
    map<ll , ll> mp;
    mp[0] = 0;
    ll sum = 0, ans = 0;
    for(ll i = 0; i < n; i++) {
        if(s[i] == '1') sum++;
        else sum--;
        if(mp.count(sum)) {
            ans = max(ans, i + 1 - mp[sum]);
        }
        else {
            mp[sum] = i + 1;
        }
    }
    cout<<ans<<endl;
    return 0;
}
