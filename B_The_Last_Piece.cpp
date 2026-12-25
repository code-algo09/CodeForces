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
        ll n = s.size();
        ll m = 3;
        if(s[n-1] == 'L'){
            cout<<-1<<endl;
            continue;
        }
        for(ll i = n-2 ; i>= 0 ; i--){
            if(s[i] == 'L'){
                m = m+1;
            }
            else{
                m = 2*m + 1;
            }
        }
        cout<<m<<endl;
    }
    return 0;
}