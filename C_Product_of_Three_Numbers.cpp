#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , c = 0;
        cin>>n;
        ll g = n;
        vector<pair<ll , ll>>v;
        for(ll i = 2 ; i<=g ; i++){
            c = 0;
            if(n%i == 0){
                while(n%i == 0){
                    c++;
                    n /= i;
                }
                v.push_back({i , c});
            }
        }
        if(v.size() == 1){
            if(v[0].second < 6){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
                ll x = v[0].first;
                ll y = x*x;
                ll z = g/(x*y);
                cout<<x<<" "<<y<<" "<<z<<" "<<endl;
            }
        }
        else if(v.size() == 2){
            if(v[0].second + v[1].second < 4){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
                ll x = v[0].first;
                ll y = v[1].first;
                ll z = g/(x*y);
                cout<<x<<" "<<y<<" "<<z<<" "<<endl;
            }
        }
        else{
            cout<<"YES"<<endl;
            ll x = v[0].first;
            ll y = v[1].first;
            ll z = g/(x*y);
            cout<<x<<" "<<y<<" "<<z<<" "<<endl;
        }
    }
    return 0;
}