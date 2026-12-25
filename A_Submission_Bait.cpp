#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n ,  c = 1 , s = 0 , m = 0;
        cin>>n;
        vector<ll>v(n);
        vector<ll>u;
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        sort(v.begin() , v.end());
        for(ll i = 0 ; i<n-1 ; i++){
            if(v[i] == v[i+1]){
                c++;
            }
            else{
                u.push_back(c);
                c = 1;
            }
        }
        if(c > 0){
            u.push_back(c);
        }
        reverse(u.begin() , u.end());
        for(ll i = 0 ; i<u.size() ; i++){
            s += u[i];
            if(s%2 == 1){
                m = 1;
                break;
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