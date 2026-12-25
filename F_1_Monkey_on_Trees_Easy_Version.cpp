#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , ans = 0;
        cin>>n;
        vector<pair<ll , ll>>v;
        vector<ll>u;
        for(ll i = 0 ; i<n ; i++){
            ll a , b;
            cin>>a>>b;
            u.push_back(a+b);
            v.push_back({a , b});
        }
        if(u[n-1] <= u[0]){
            cout<<0<<endl;
            continue;
        }
        ll a = u[0];
        for(ll i = 1 ; i<n ; i++){
            if(u[n-1] <= a){
                break;
            }
            else if(u[i] == a+1){
                a++;
            }
        }
        if(u[n-1] <= a){
            cout<<a-u[0]<<endl;
        }
        else if(u[n-1] > a+1){
            cout<<-1<<endl;
        }
    }
    return 0;
}