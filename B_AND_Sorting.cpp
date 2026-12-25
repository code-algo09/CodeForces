#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        ll a = -1;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
            if(v[i] != i){
                if(a == -1){
                    a = v[i];
                }
                else{
                    a = a&v[i];
                }
            }
        }
        cout<<a<<endl;
    }
    return 0;
}