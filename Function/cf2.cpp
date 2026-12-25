#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    int c;
    cin>>t;
    while(t--){
        int n ,k;
        cin>>n>>k;
        bool flag = false;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        for(int i=0 ; i<n ; i++){
            c=count(v.begin() , v.end() , v[i]);
            if(c>n/2 && c>2*k){
                flag = true;
                break;
            }
            if(c>k){
                if(c%2 != 0){
                    flag = true;
                    break;
                
                }
            }
        }
        if(flag){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}