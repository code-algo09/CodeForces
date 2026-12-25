#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        string s;
        cin>>s;
        vector<long long>v;
        vector<long long>a;
        for(long long i =0 ; i<n ; i++){
            if(s[i] == '1'){
                v.push_back(i+1);
            }
            if(s[i] == '2'){
                if(v.size() != 0){
                    v.pop_back();
                    a.push_back(i+1);
                }
            }
        }
        vector<long long>b(v.size() + a.size());
        for(int i=0 ; i<v.size() ; i++){
            b[i] = v[i];
        }
        for(int i=v.size() ; i<(v.size() + a.size() ) ; i++){
            b[i] = a[i-v.size()];
        }
        sort(b.begin() , b.end());
        cout<<b.size()<<endl;
        for(int i=0 ; i<b.size() ; i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
} 