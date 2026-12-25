#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll a , b , c , d , x;
        cin>>a>>b>>c>>d>>x;
        vector<pair<ll ,ll>>v(17);
        vector<ll>u;
        v[0] = {01 , 10};
        v[1] = {02,20};
        v[2] = {03,30};
        v[3] = {04,40};
        v[4] = {05,50};
        v[5] = {06,60};
        v[6] = {10,01};
        v[7] = {11,11};
        v[8] = {12,21};
        v[9] = {13,31};
        v[10] = {14,41};
        v[11] = {15,51};
        v[12] = {20,02};
        v[13] = {21,12};
        v[14] = {22,22};
        v[15] = {23,32};
        v[16] = {a*10 + b , c*10 + d};
        for(ll i = 0 ; i<16 ; i++){
            ll x = abs(v[16].first - v[i].first)*60 + v[]
        }
    }
    return 0;
}