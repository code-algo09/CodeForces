#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ll n;
    cin>>n;
    vector<ll>v;
    while(n){
        v.push_back(n%10);
        n /= 10;
    }
    reverse(v.begin() , v.end());
    if(v[1] == 0){
        cout<<"00000"<<endl;
    }
    else{
        ll a = v[0]*10000 + v[2]*1000 + v[4]*100 + v[3]*10 + v[1];
        ll ans = 1;
        for(ll i = 0 ; i<5 ; i++){
            ans = (ans*a)%100000;
        }
        cout<<ans;
        return 0;
    }
}