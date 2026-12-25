#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll a , b;
        cin>>a>>b;
        ll ans = (b - a);
        for(ll i = 0 ; i<b ; i++){
            ll c = abs(i-a);
            if((i|b) == b){
                c++;
                ans = min(ans , c);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}