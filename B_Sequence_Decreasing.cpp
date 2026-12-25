#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        long long m = LLONG_MAX;
        for(int i=0 ; i<n ; i++){
            m = min(m , v[i]);
        }
        if(m < n){
            cout<<n<<endl;
        }
        else {
            cout<<"0"<<endl;
        }
    }
}