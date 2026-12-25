#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin>>s;
        ll n = s.size();
        vector<ll>v;
        ll a = 0 , c = 0 , b = 0;
        for(ll i = 0 ; i<n ; i++){
            if(s[i] == 'A'){
                c++;
            }
            else{
                v.push_back(c);
                b++;
                c = 0;
            }
        }
        if(b == 0){
            cout<<0<<endl;
            continue;
        }
        if(c > 0){
            v.push_back(c);
        }
        sort(v.rbegin() , v.rend());
        for(ll i = 0 ; i<b ; i++){
            a += v[i];
        }
        cout<<a<<endl;
    }
    return 0;
}