#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , s = 0;
        cin>>n;
        vector<pair<ll ,ll>>v;
        for(ll i = 0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back({x , i});
        }
        sort(v.rbegin() , v.rend());
        for(ll i = 1 ; i<n ; i++){
            s = s+ abs(v[i].second - v[i-1].second);
        }
        s += v[0].second;
        cout<<s<<endl;
    }
    return 0;
}