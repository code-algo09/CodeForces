#include<bits/stdc++.h>
using namespace std;
int main(){
    
        int n , m , a, b;
        cin>>n>>m>>a>>b;
        if(b <= m*a){
        int z = n/m;
        int y = n%m;
        cout<<z*b + min( y*a , b)<<endl;
        }
        else {
            cout<<n*a<<endl;
        }
}