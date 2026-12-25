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
        string s(n , '0');
        s[0] = '9';
        s[1] = '8';
        s[2] = '9';
        for(ll i = 3 ; i<n ; i++){
            s[i] = '0' + ((i-3)%10);
        }
        for(ll i = 0 ; i<n ; i++){
            cout<<s[i];
        }
        cout<<endl;
    }
    return 0;
}