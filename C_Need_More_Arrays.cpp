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
        vector<ll>v(n);
        vector<ll>u;
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        u.push_back(v[0]);
        for(ll i = 1 ; i<n ; i++){
            if(v[i] > u[u.size()-1] + 1){
                u.push_back(v[i]);
            }
        }
        ll a = u.size();
        cout<<a<<endl;
        
    }
    return 0;
}