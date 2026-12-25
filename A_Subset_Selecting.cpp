#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n , k;
        cin>>n>>k;
        int sum = 0;
        vector<int>v(n);
        vector<int>z;
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        int ans = n+1;
        for(int i=0 ; i<=n ; i++){
            int a = count(v.begin() , v.end() , i);
            z.push_back(a);
        }
        for(int i=0 ; i<z.size() ; i++){
            if(z[i] == 0){
                ans = i;
                break;
            }
            sum = sum + z[i];
            if(sum < (i+1)*k){
                ans = i;
                break;
            }
        }
        cout<<ans<<endl;
    }
}