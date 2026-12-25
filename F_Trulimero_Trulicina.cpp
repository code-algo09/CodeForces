#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , m , k , x = 1;
        cin>>n>>m>>k;
        vector<vector<ll>> v(n, vector<ll>(m));
        if(m%k != 0){
            for(ll i = 0 ; i<n ; i++){
                for(ll j = 0 ; j<m ; j++){
                    v[i][j] = x;
                    x++;
                    if(x > k){
                        x = 1;
                    }
                }
            }
        }
        else{
            for(ll i = 0; i < n; i++) {
                for(ll j = 0; j < m; j++) {
                    v[i][j] = ((i + j) % k) + 1;
                }
            }
        }
        for(ll i = 0 ; i<n ; i++){
            for(ll j = 0 ; j<m ; j++){
                cout<<v[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}