#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll card(ll x , ll y){
    if(x > y) return 1;
    if(x < y) return -1;
    else return 0;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll a , b , c , d , ans = 0;
        cin>>a>>b>>c>>d;
        if(card(a , c) + card(b , d) > 0) ans++;
        if(card(a , d) + card(b , c) > 0) ans++;
        if(card(b , c) + card(a , d) > 0) ans++;
        if(card(b , d) + card(a , c) > 0) ans++;

        cout<<ans<<endl;
    }
    return 0;
}