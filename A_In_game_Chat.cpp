#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c =0;
        for(int i = n-1 ; i>=0 ; i--){
            if(s[i] == ')'){
                c++;
            }
            else {
                break;
            }
        }
        if (c > n-c){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
}