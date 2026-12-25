#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , c = 0;
        cin>>n;
        vector<ll>v(n);
        vector<ll>u;
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n-1 ; i++){
            for(ll j = i+1 ; j<n ; j++){
                if(count(u.begin() , u.end() , v[j] - v[i]) == 0){
                    u.push_back(v[j] - v[i]);
                }
            }
        }
        cout<<u.size()<<endl;
    }
    return 0;
}