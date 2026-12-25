#include<bits/stdc++.h>
using namespace std;
int main(){
        long long n , d ;
        cin>>n>>d;
        vector<long long>v;
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            v.push_back(x);
        }
        long long c = 0;
        sort(v.begin() , v.end());
        for(int i=v.size()-1 ; i>=0 ; i--){
            if(n < d/v[i] + 1){
                break;
            }
            n = n - (d/v[i] + 1);
            c++;
        }
        cout<<c<<endl;
}