#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {

        ll n;
        cin >> n;
        ll ans = n;
        ll l = 1;
        ans -= n/2 - (l-1)/2;
        ans -= n/3 - (l-1)/3;
        ans -= n/5 - (l-1)/5;
        ans -= n/7 - (l-1)/7;
        ans += n/6 - (l-1)/6;
        ans += n/10 - (l-1)/10;
        ans += n/14 - (l-1)/14;
        ans += n/15 - (l-1)/15;
        ans += n/21 - (l-1)/21;
        ans += n/35 - (l-1)/35;
        ans -= n/30 - (l-1)/30;
        ans -= n/42 - (l-1)/42;
        ans -= n/70 - (l-1)/70;
        ans -= n/105 - (l-1)/105;
        ans += n/210 - (l-1)/210;
        cout << ans << endl;
}