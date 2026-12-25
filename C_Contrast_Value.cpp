#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , m = 0;
        cin>>n;
        vector<long long>v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        vector<long long>a;
        for(int i=0 ; i<v.size() ; i++){
            if(i==0 || v[i] != v[i-1]){
                a.push_back(v[i]);
            }
        }
        if(a.size() <= 2){
            cout<<a.size()<<endl;
            continue;
        }
        for(int i=1 ; i<a.size()-1 ; i++){
            if((a[i] > a[i+1] && a[i] > a[i-1]) || (a[i] < a[i+1] && a[i] < a[i-1])){
                m++;
            }
        }
        cout<<m+2<<endl;
    }
}