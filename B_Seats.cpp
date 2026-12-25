#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , c = 0;
        cin>>n;
        string s;
        cin>>s;
        vector<ll>v;
        for(ll i = 0 ; i<n ; i++){
            if(s[i] == '1'){
                c++;
                v.push_back(i);
            }
        }
        if(c == 0){
            cout<<(n+2)/3<<endl;
        }
        else{
            ll s = 0;
            ll a = n-1;
            s += (v[0]+1)/3;
            s += ((a-v[v.size()-1])+1)/3;
            for(ll i = 0 ; i<v.size()-1 ; i++){
                s += (v[i+1] - v[i] - 1)/3;
            }
            cout<<s+c<<endl;
        }
    }
    return 0;
}