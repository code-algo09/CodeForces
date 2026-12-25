#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,l,r;
        cin>>n>>l>>r;
        vector<long long>ans;
        for(auto i=1 ; i<= n ; i++){
            if(i<=l){
            long long x = l + (i - l % i) % i;
            if(x > r){
                break;
            }
            else {
                ans.push_back(x);
            }
        }
        else {
            if(i > r){
                break;
            }
            else {
                ans.push_back(i);
            }
        }
        }
        if(ans.size() == n){
            cout<<"YES"<<endl;
            for(int i=0 ; i<n ; i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
        else {
            cout<<"NO"<<endl;
        }
    }
}