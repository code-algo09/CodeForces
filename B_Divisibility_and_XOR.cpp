#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , k;
        cin>>n>>k;
        if(k > n+1){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
        cout<<n+1<<endl;
        cout<<1<<" ";
        for(ll i =0 ; i<n ; i++){
            cout<<((1LL << i) + (1LL << (i + 1)))<<" ";
        }
        cout<<endl;
    }
    return 0;
}