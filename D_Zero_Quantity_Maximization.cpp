#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    vector<ll> a(n), b(n);
    vector<pair<ll,ll>> c;
    ll s = 0;
    for(ll i = 0; i < n; i++){
        cin>>a[i];
    }
    for(ll i = 0; i < n; i++){
        cin>>b[i];
    }
    for(ll i = 0; i < n; i++){
        if(a[i] == 0){
            if(b[i] == 0){
                s++;
            }
            continue;
        }
        ll g = __gcd(abs(a[i]), abs(b[i]));
        ll p = -b[i] / g;
        ll q = a[i] / g;
        if(q < 0){
            p = -p;
            q = -q;
        }
        c.push_back({p, q});
    }
    sort(c.begin(), c.end());
    ll g = 0, h = 0;
    for(ll i = 0; i < (ll)c.size(); i++){
        if(i == 0 || c[i] == c[i-1]){
            g++;
        }
        else{
            h = max(h, g);
            g = 1;
        }
    }
    h = max(h, g);
    cout<<h + s<<endl;
    return 0;
}