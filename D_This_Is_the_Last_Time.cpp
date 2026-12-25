#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , k;
        cin>>n>>k;
        vector<vector<int>> v(n,vector<int>(3,0));
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i][0]>>v[i][1]>>v[i][2];
        }
        sort(v.begin(), v.end());
        for(ll i = 0; i < n; i++){
            ll l = v[i][0];
            ll r = v[i][1];
            ll real = v[i][2];
            if(l > k) break;
            if(k <= r){
                k = max(k, real);
            }
        }
        cout<<k<<endl;
    }
    return 0;
}