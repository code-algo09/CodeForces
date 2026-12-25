#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a = -68;
        int s = 0;
        for(int i=0 ; i<7 ; i++){
            int x;
            cin>>x;
            s = s + x;
            if(x > a){
                a = x;
            }
        }
        cout<<a+a-s<<endl;
    }
}