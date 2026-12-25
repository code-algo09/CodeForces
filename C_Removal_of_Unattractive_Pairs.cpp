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
        string s;
        cin>>s;
        vector<ll>v(26 , 0);
        for(ll i = 0 ; i<n ; i++){
            v[s[i] - 'a']++;
        }
        for(ll i = 0 ; i<26 ; i++){
            m = max( m , v[i]);
        }
        if(m <= n/2){
            cout<<n%2<<endl;
        }
        else{
            cout<<(2*m) - n<<endl;
        }
    }
    return 0;
}