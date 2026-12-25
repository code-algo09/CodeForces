#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n , m , M;
        cin>>n;
        string s;
        cin>>s;
        int c = 0;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i] == '1'){
                c++;
            }
        }
        for(int i=0 ; i<s.size() ; i++){
            if(s[i] == '1'){
                 m = i;
                break;
            }
        }
        for(int i=s.size()-1 ; i>=0 ; i--){
            if(s[i] == '1'){
                 M = i;
                break;
            }
        }
        if(c == 2) cout<<1<<endl;
        else cout<<M-m<<endl;
    }
}