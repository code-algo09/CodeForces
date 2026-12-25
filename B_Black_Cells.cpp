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
        for(ll i = 0 ; i<n ;i++){
            cin>>v[i];
        }
        if(n == 1){
            cout<<1<<endl;
        }
        else{
            for(ll i = 0 ; i<n-1 ; i++){
                u.push_back(v[i+1] - v[i]);
            }
            sort(u.begin() , u.end());
            if(u.size() >= 2){
                cout<<u[u.size()-2]<<endl;
            }
            else if (u.size() == 1){
                cout<<u[0]<<endl;
            }
        }
    }
    return 0;
}