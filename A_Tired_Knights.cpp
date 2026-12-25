#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , m = 0;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n ; i++){
            m = max(m , v[i]);
        }
        if(m == v[0] || m == v[n-1]){
            cout<<m-1<<endl;
        }
        else{
            cout<<m-2<<endl;
        }
    }
    return 0;
}