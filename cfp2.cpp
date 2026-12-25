#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        char ch;
        cin>>n>>ch;
        string s;
        cin>>s;
        int count = 0;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i] != s[s.size()-1-i]){
                if(s[i] == ch || s[s.size()-1-i] == ch){
                    count++;
                }
                else {
                    count = count + 2;
                }
            }
        }
        cout<<count<<endl;
    }
}