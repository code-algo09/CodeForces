#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x , y , z;
        cin>>x>>y>>z;
        int a = max(x , max(y , z));
        if(a == x){
            string s(x+y+z , 'P');
            cout<<s<<endl;
        }
        else if(a == y){
            string s(x+y+z , 'R');
            cout<<s<<endl;
        }
        else if(a == z){
            string s(x+y+z , 'S');
            cout<<s<<endl;
        }
    }
}