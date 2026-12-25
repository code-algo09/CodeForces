#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , f = 1 , m= 0;
        cin>>n;
        vector<ll>v(n);
        vector<ll>g;
        vector<pair<ll , ll>>u;
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        sort(v.begin() , v.end());
        for(ll i = 0 ; i<n-1 ; i++){
            if(v[i] == v[i+1]){
                f++;
            }
            else{
                u.push_back({v[i] , f});
                f = 1;
            }
        }
        if(f > 0){
            u.push_back({v[n-1] , f});
        }
        for(ll i = 0 ; i<u.size() ; i++){
            if(u[i].first == i){
                m++;
            }
            else{
                break;
            }
        }
        for(ll i= 0 ; i<u.size() ; i++){
            if(u[i].second == 1){
                g.push_back(u[i].first);
            }
        }
        sort(g.begin() , g.end());
        if(g.size() > 1){
            m = min(m , g[1]);
        }
        cout<<m<<endl;
    }
    return 0;
}