#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    ll a = n*(n-1)*(n-2)*(n-3)*(n-4);
    ll b = (a/120)*(n-5);
    ll c = (b/6)*(n-6);
    cout<<a/120 + b/6 + c/7 <<endl;
    return 0;
}