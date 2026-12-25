#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        v[0] = 2;
        for(int i=1 ; i<n ; i++){
            v[i] = 2*v[i-1];
        }
        for(int i=0 ; i<n ; i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
}