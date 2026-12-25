#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , x , y , a , b , c;
        cin>>n>>x>>y;
        long long l = (x/__gcd(x,y))*y;
        c = n/l;
        a = (n/x) - c;
        b = (n/y) - c;
        long long ans = (a*(2*n-a+1))/2 - (b*(b+1))/2;
        cout<<ans<<endl;
    }
}