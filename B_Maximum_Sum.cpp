#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , k;
        long long m = 0;
        vector<long long>v;
        for(int i =0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        sort(v.begin() , v.end());
        for(int i=0 ; i<k ; i++){
            if(v[0] + v[1] > v[v.size()-1]){
                v.pop_back();
            }
            else {
                v.erase(v.begin());
                v.erase(v.begin()+1);
            }
        }
        for(int i = 0 ; i<v.size() ; i++){
            m = m + v[i];
        }
        cout<<m<<endl;
    }
}