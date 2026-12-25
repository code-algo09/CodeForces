#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n , a , g = 0 , h = 0;
        cin>>n>>a;
        vector<ll>v(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 0 ; i<n ;i++){
            if(v[i] > a){
                g++;
            }
            else if(v[i] < a){
                h++;
            }
        }
        if(g > h){
            cout<<a+1<<endl;
        }
        else{
            cout<<a-1<<endl;
        }
    }
    return 0;
}