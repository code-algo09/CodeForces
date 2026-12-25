#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll a , b;
        cin>>a>>b;
        if(a == b){
            cout<<-1<<endl;
            continue;
        }
        ll ans = max(a , b);
        ll x = a , y = b;
        for(ll p = 2 ; p*p <= max(x , y) ; p++){
            if(x%p == 0 || y%p == 0){
                ll ca = 0 , cb = 0;
                while(x%p == 0) x /= p , ca++;
                while(y%p == 0) y /= p , cb++;
                if(ca != cb){
                    ll cur = 1;
                    ll need = min(ca , cb) + 1;
                    for(ll i = 0 ; i<need ; i++) cur *= p;
                    ans = min(ans , cur);
                }
            }
        }
        if(x > 1){
            ll ca = 1 , cb = 0;
            while(y%x == 0) y /= x , cb++;
            if(ca != cb){
                ll cur = 1;
                ll need = min(ca , cb) + 1;
                for(ll i = 0 ; i<need ; i++) cur *= x;
                ans = min(ans , cur);
            }
        }
        if(y > 1){
            ll ca = 0 , cb = 1;
            while(x%y == 0) x /= y , ca++;
            if(ca != cb){
                ll cur = 1;
                ll need = min(ca , cb) + 1;
                for(ll i = 0 ; i<need ; i++) cur *= y;
                ans = min(ans , cur);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}