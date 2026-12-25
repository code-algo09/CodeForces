#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    ll a= (n+4)*(n+3)*(n+2)*(n+1)*n;
    ll b= (n+2)*(n+1)*n;
    cout<<(a/120)*(b/6);
    return 0;
}