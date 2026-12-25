#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , m = 0;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n-1 ; i++){
            if(v[i+1] < 2*v[i] && 2*v[i+1] > v[i]){
                m = 1;
            }
        }
        if(m == 1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}