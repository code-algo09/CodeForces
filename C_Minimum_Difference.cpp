#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , s , c= 1;
        cin>>n>>s;
        ll m = (n*(n+1))/2;
        vector<ll>v(n);
        if(s < m){
            cout<<-1<<endl;
            continue;
        }
        for(ll i = 0 ; i<n ; i++){
            v[i] = i+1;
        }
        ll r = s - m;
        ll i = 1;
        ll q = r/n;
        ll rem = r%n;
        for (ll i = 0; i < n; i++) {
            v[i] += q;
            if (i >= n-rem) {
                v[i]++;
            }
        }
        for(ll i = 0 ; i<n ; i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}