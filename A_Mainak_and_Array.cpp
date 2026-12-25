#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , m = 0 , c = INT_MAX;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n ; i++){
            m= max(m , v[i]);
            c = min(c , v[i]);
        }
        ll a = max(m - v[0] ,  v[n-1] - c);
        if(m == v[n-2]){
            a = max(a , m - v[n-1]); 
        }
        cout<<m-c<<endl;
    }
    return 0;
}