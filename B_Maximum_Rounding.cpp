#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin>>s;
        ll k = -1;
        for(ll i = s.size()-1 ; i>0 ; i--){
            if(s[i] >= '5'){
                s[i] = '0';
                s[i-1]++;
                k = i;
            }
        }
        if(s[0] < '5'){
            if(k != -1){
                for(ll i = k ; i<s.size() ; i++){
                    s[i] = '0';
                }
            }
            for(ll i = 0 ; i<s.size() ; i++){
                cout<<s[i];
            }
            cout<<endl;
        }
        else{
            cout<<1;
            for(ll i = 0 ; i<s.size() ; i++){
                cout<<0;
            }
            cout<<endl;
        }
    }
    return 0;
}