#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>v;
        int m = INT_MIN;
        int a = -1, b = -1;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        for(int i=0 ; i<n ; i++){
            if(v[i] > n-k){
                b = i+1;
                break;
            }
        }
        for(int i=0 ; i<n-k+1 ; i++){
            if(v[i] >= n-k+1){
                a = i+1;
                break;
            }
        }
        if(a != b){
            cout<<a<<" "<<b<<endl;
        }
        else {
            cout<<-1<<endl;
        }
    }
}