#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll xor_upto(ll k) {
    if (k < 0) return 0;
    ll r = k % 4;
    if (r == 0) return k;
    if (r == 1) return 1;
    if (r == 2) return k + 1;
    return 0;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , ans = 2;
        cin>>n;
        ll x = xor_upto(n - 1);
        if(x == n){
            ans = 0;
        }
        if(x == 0){
            ans = 1;
        }
        cout<<ans<<endl;
    }
    return 0;
}