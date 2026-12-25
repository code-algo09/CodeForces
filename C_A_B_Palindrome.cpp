#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll a , b , ans = 0;
        cin>>a>>b;
        string s;
        cin>>s;
        ll n = s.size();
        for(ll i = 0 ; i<n/2 ; i++){
            ll m = max(a , b);
            if(s[i] == '?' && s[n-1-i] == '?'){
                if(m == a){
                    s[i] = '0' && s[n-1-i] == '0';
                }
                else{
                    s[i] = '1' && s[n-1-i] == '1';
                }
                m -= 2;
            }
            else if(s[i] == '?' ){
                if(s[n-1-i] == '0'){
                    if(a > 0){
                        s[i] = s[n-1-i];
                    }
                    else {
                        ans = -1;
                        break;
                    }
                    a--;
                }
                else {
                    if(b > 0){
                        s[i] = s[n-1-i];
                    }
                    else {
                        ans = -1;
                        break;
                    }
                    b--;
                }
            }
            else if(s[n-1-i] == '?'){
                if(s[i] == '0'){
                    if(a > 0){
                        s[n-1-i] = s[i];
                    }
                    else {
                        ans = -1;
                        break;
                    }
                    a--;
                }
                else {
                    if(b > 0){
                        s[n-1-i] = s[i];
                    }
                    else {
                        ans = -1;
                        break;
                    }
                    b--;
                }
            }
            else{
                if(s[i] != s[n-1-i]){
                    ans = -1;
                    break;
                }
            }
        }
        if(ans == -1){
            cout<<-1<<endl;
        }
        else {
            if(s[n/2] == '?'){
                if(a > 0){
                    s[n/2] = '0';
                }
                else{
                    s[n/2] = '1';
                }
            }
            for(ll i = 0 ; i<n ; i++){
                cout<<s[i];
            }
            cout<<endl;
        }
    }
    return 0;
}