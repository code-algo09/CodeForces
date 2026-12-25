#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , x, l ;
        cin>>n>>x;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        vector<ll>p(n);
        ll m = 0;
        for(ll i = 0 ; i<n ; i++){
            m = max(m , v[i]);
            p[i] = m;
        }
        for(ll i = 0 ; i<n ; i++){
            ll ans = 0;
            for(ll k = 0 ; k<=i+1 ; k++){
                ll a = 0 , b = 0;
                for(ll j = 0 ; j<k ; j++){
                    b = p[j];
                    a += b;
                }
                if(k == 0) l = k;
                else l = p[k-1];
                b = max(l , x);
                a += b;
                for(ll j = k ; j<=i ; j++){
                    b = max(p[j] , x);
                    a += b;
                }
                ans = max(ans , a);
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}