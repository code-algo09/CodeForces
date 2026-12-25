#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll a , b , c , d;
        cin>>a>>b>>c>>d;
        if(d > 2*c || 2*d < c){
            cout<<-1<<endl;
        }
        else if(d >= a || d >= b){
            cout<<-1<<endl;
        }
        else{
            cout<<2*a<<endl;
            cout<<2*b<<endl;
            cout<<min(2*c , 2*d)<<endl;
        }
    return 0;
}