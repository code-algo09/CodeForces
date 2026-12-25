#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , b = -1;
        cin>>n;
        for(ll i = 0 ; i<n ; i++){
            ll a;
            cin>>a;
            if(a%3 != 2){
                if(a<b || b == -1){
                    b = a;
                }
            }
        }
        cout<<b<<endl;
    }
    return 0;
}