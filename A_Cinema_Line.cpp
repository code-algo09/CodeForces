#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n , c = 0 , d = 0 , e = 0;
    cin>>n;
    vector<ll>v(n);
    for(ll i = 0 ; i<n ; i++){
        cin>>v[i];
    }
    for(ll i = 0 ; i<n ; i++){
        if(v[i] == 25){
            c++;
        }
        else if(v[i] == 50){
            d++;
            if(c < 1){
                cout<<"NO"<<endl;
            }
            else{
                c -= d;
                d--;
            }
        }
        else{
            e++;
            if(c > 3 || c > 1 && d )
        }
    }
    return 0;
}