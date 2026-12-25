#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n , x , c = 1 , m = 0;
        cin>>n>>x;
        vector<ll>v(n);
        vector<char>u(n , '-');
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(ll i = 1 ; i<n ; i++){
            if(v[i-1] > v[i]*x && v[i-1] > v[i] + x){
                m = 1;
                break;
            }
            if(v[i] < v[i-1]){
                c++;
            }
            else{
                c = 1;
            }
        }
        if(c >= 4 || m == 1){
            cout<<-1<<endl;
            continue;
        }
        else{
            for(ll i = 1 ; i<n ; i++){
                if(v[i] < v[i-1]){
                    ll a = v[i] + x;
                    ll b = v[i] * x;

                    if(a >= v[i-1] && b >= v[i-1]){
                        if(a <= b){
                            v[i] = a;
                            u[i] = '+';
                        }
                        else{
                            v[i] = b;
                            u[i] = '*';
                        }
                    }
                    else if(a >= v[i-1]){
                        v[i] = a;
                        u[i] = '+';
                    }
                    else if(b >= v[i-1]){
                        v[i] = b;
                        u[i] = '*';
                    }
                    else{
                        cout << -1 << endl;
                        m = 1;
                        break;
                    }
                }
            }
            if(m == 0){
                for(ll i = 0 ; i<n ; i++){
                    cout<<u[i];
                }
                cout<<endl;
            }
        }
    }
    return 0;
}