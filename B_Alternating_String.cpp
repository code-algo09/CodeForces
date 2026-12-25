#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin>>s;
        ll n = s.size() , c = 1;
        for(ll i = 0 ; i<n ; i++){
            if(s[i] == s[i+1]){
                c++;
            }
            else{
                if(c > 3){
                    
                }
                c = 1;
            }
        }
    }
    return 0;
}