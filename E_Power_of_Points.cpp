#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n ,  s = 0;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        vector<ll>u = v;
        sort(u.begin() , u.end());
        vector<ll>p(n+1 , 0);
        for(ll i =0 ; i<n ; i++){
            p[i+1] = p[i] + u[i];
        }
        for(ll i = 0 ; i<n ; i++){
            ll a = v[i];
            ll c = lower_bound(u.begin() , u.end() , a) - u.begin();
            ll l = a*c - p[c];
            ll r = (p[n] - p[c]) - a*(n - c);
            cout<<l+r+n<<" ";
        }
        cout<<endl;
    }
    return 0;
}