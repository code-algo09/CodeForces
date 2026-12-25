#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    ll a = 3*(3*n - 1);
    ll b = 1;
    for(ll i = 0 ; i<n-3 ; i++){
        b *= 4;
    }
    cout<<a*b;
    return 0;
}