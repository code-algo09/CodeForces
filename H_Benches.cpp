#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    ll a = n*(n-1)*(n-2)*(n-3)*(n-4);
    cout<<(a/120)*a;
    return 0;
}