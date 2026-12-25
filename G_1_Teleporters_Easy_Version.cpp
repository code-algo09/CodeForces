#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        long long m = 0;
        long long c =0;
        cin>>n>>k;
        vector<long long>v(n);
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            v[i] = i+1+x;
        }
        sort(v.begin() , v.end());
        for(int i=0 ; i<n ; i++){
            m = m + v[i];
            if(m <= k){
                c++;
            }
            else {
                break;
            }
        }
        cout<<c<<endl;
    }
}