#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        int c=0;
        cin>>n;
        string s;
        cin>>s;
        vector<int>v(s.begin(),s.end());
        vector<int>a;
        for(int i=0 ; i<n ; i++){
            a.push_back(i);
        }
        for(int i=0 ; i<n ; i++){
            if(v[i] == 1){
                a.insert(a.begin() , v[i]);
                a.erase(a.begin() + i + 1);
                c++;
            }
            if(v[i] == 2){
                if(c>0){
                    a.erase(a.begin());
                }
                else {
                    a.erase(a.begin() + i);
                }
            }
            if(v[i] == 3){
                a.erase(a.begin() + i);
            }
        }
        cout<<a.size()<<endl;
        for(int i=0 ; i<a.size() ; i++){
            cout<<a[i]+1<<endl;
        }
    }
}