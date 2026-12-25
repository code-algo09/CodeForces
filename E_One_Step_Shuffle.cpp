#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , a = 0;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n-2 ; i++){
            if((v[i+2] - v[i]) < v[i+1] - v[i]){
                swap(v[i+1] , v[i+2]);
            }
        }
        for(ll i = 0 ; i<n-1 ; i++){
            a += (v[i+1] - v[i]);
        }
        cout<<a<<endl;
    }
    return 0;
}