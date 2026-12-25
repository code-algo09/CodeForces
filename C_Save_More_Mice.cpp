#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , k , a = 0;
        cin>>n>>k;
        vector<ll>v(k);
        for(ll i = 0 ; i<k ; i++){
            cin>>v[k];
        }
        sort(v.begin() , v.end());
        ll c = 0;
        while(c < v[k-1] && v.size() > 0){
            v[k-1]++;
            if(v[k-1] == n){
                a++;
                v.pop_back();
            }
            c++;
        }
        cout<<a<<endl;
    }
    return 0;
}