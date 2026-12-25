#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v;
        vector<int>ans;
        for(int i=1 ; i<=3*n ; i++){
            v.push_back(i);
        }
        for(int i=0 ; i<3*n ; i++){
            if(i%3 == 2){
                ans.push_back(v[0]);
                v.erase(v.begin());
            }
            else{
                ans.push_back(v[v.size()-1]);
                v.pop_back();
            }
        }
        for(int i=0 ; i<3*n ; i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}