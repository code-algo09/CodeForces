#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll a , b , c , d = 0;
        cin>>a>>b>>c;
        vector<ll>v;
        if(b == 0){
            if(a == 0){
                for(ll i = 0 ; i<=c ; i++){
                    v.push_back(1);
                }
            }
            if(c == 0){
                for(ll i = 0 ; i<=a ; i++){
                    v.push_back(0);
                }
            }
        }
        else{
            for(ll i = 0 ; i<b ; i++){
                if(d%2 == 0){
                    v.push_back(1);
                    d++;
                }
                else{
                    v.push_back(0);
                    d++;
                }
            }
            if(v[v.size() - 1] == 0){
                for(ll i = 0 ; i<a ; i++){
                    v.push_back(0);
                }
                for(ll i = 0 ; i<=c ; i++){
                    v.push_back(1);
                }
            }
            else{
                for(ll i = 0 ; i<c ; i++){
                    v.push_back(1);
                }
                for(ll i = 0 ; i<=a ; i++){
                    v.push_back(0);
                }
            }
        }
        for(ll i = 0 ; i<v.size() ; i++){
            cout<<v[i];
        }
        cout<<endl;
    }
    return 0;
}