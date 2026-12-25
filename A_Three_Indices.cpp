#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , m = 0 , a = -1;
        cin>>n;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
            if(v[i] > m){
                m = v[i];
                a = i+1;
            }
        }
        if(m != v[0] && m != v[n-1]){
            cout<<"YES"<<endl;
            cout<<a-1<<" "<<a<<" "<<a+1<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}