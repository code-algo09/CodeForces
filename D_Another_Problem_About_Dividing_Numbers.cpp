#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll a , b , k , c = 0;
        cin>>a>>b>>k;
        ll g = min(a , b);
        ll h = max(a , b);
        if(k > 58){
            cout<<"NO"<<endl;
            continue;
        }
        for(ll i = 2 ; i*i<=a && c < k; i++){
            if(a%i == 0){
                while(a%i == 0 && c < k){
                    c++;
                    a /= i;
                }
            }
        }
        if(a > 1 && c < k){
            c++;
        }
        for(ll i = 2 ; i*i<=b && c < k; i++){
            if(b%i == 0){
                while(b%i == 0 && c < k){
                    c++;
                    b /= i;
                }
            }
        }
        if(b > 1 && c < k){
            c++;
        }
        if(g == h){
            if(k == 1 || k > c){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }
        }
        else if(h%g == 0){
            if(k == 0 || k > c){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }
        }
        else{
            if(k < 2 || k> c){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }
        }
    }
    return 0;
}