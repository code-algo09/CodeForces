#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , s = 0;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n-1 ; i++){
            if(v[i+1] > v[i]){
                s += v[i+1] - v[i] + 1;
            }
            else if(v[i+1] == v[i]){
                s += 1;
            }
        }
        s += v[0];
        cout<<s<<endl;
    }
    return 0;
}