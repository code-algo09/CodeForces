#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        int c = 0;
        int s = 0;
        for(int i=0 ; i<n ; i++){
            if(v[i] == 0){
                c++;
            }
            else{
                if(c > s){
                    s = c;
                }
                c = 0;
            }
        }
        s = max(s , c);
        cout<<s<<endl;
    }
}