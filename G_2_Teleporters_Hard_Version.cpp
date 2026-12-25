#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long>v(n);
        long long m = 0;
        long long c = 0;
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            if(i == 0){
                v[i] = i+1+x;
            }
            else {
                v[i] = min(i+1+x , ((n-i-1)+x));
            }
        }
        m = v[0];
        v.erase(v.begin());
        sort(v.begin() , v.end());
        for(int i=0 ; i<n-1 ; i++){
            m = m+ v[i];
            if(m <= k){
                c++;
            }
            else{
                break;
            }
        }
        cout<<c<<endl;
    }
}