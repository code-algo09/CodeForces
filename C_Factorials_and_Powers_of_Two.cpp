#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll fact(ll n){
    if(n == 1 || n == 0){
        return 1;
    }
    else{
        return fact(n-1)*n;
    }
}

ll sub(vector<ll> &v , vector<ll> &u , ll a , ll i , ll n , ll g , ll m){
    if(i == v.size()){
        ll s = 0;
        for(ll i = 0 ; i<u.size() ; i++){
            s += u[i];
        }
        if(s > n) return a;
        ll b = u.size() + __builtin_popcountll(n-s);
        a = min(a , b);
        return a;
    }
    a = sub(v , u  , a , i+1 , n , g+1 , m);
    u.push_back(v[i]);
    a = sub(v , u , a , i+1 , n , g+2  , m);
    u.pop_back();

    return a;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , s = 0 , m = 0;
        cin>>n;
        vector<ll>v;
        for(ll i = 3 ; i<15 ; i++){
            ll x = fact(i);
            if(x <= n){
                v.push_back(x);
            }
        }
        ll ans = __builtin_popcountll(n);
        if(ans == 1){
            cout<<1<<endl;
            continue;
        }
        vector<ll>u;
        ll x = v.size();
        ll z = pow(2 , x);
        ans = min(ans , sub(v , u , ans , 0 , n ,0 ,z ));
        cout<<ans<<endl;
    }
    return 0;
}