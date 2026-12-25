#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n, r;
    cin>>n>>r;
    long double pi = acosl(-1.0L);
    long double ans = (1.0L*n*r*r*sin(pi/(2*n))*sin(pi/n))/ sin(3*pi/(2*n));
    cout << fixed << setprecision(15) << ans << endl;
    return 0;
}