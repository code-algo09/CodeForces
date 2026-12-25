#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long nums[n];
        for(int i=0 ; i<n ; i++){
            cin>>nums[i];
        }
        long long c = 0;
        long long s =0;
        for(int j=k ; j<n ; j++){
            s = 0;
            for(int i=0 ; i<=j ; i++){
                s = s+ nums[i];
            }
            if(s%k == 0){
                c++;
            }
            for(int i=0 ; i<n-j-1 ; i++){
                s = s + nums[i+j+1];
                s = s - nums[i];
                if(s%k == 0){
                    c++;
                }
            }
        }
        cout<<c<<endl;
    }
}