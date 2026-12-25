#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , sum = 0;
        cin>>n;
        vector<long long>v;
        int c =0;
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            if(x > 1){
                c++;
            }
            sum = sum + x;
            v.push_back(x);
        }
        if (c == 0){
            cout<<-1<<endl;
        }
        else{
            if(c == 1 && n == 2){
                cout<<max(v[0] , v[1])<<endl;
            }
            else if(n == 2){
                cout<<sum - 1<<endl;
            }
            else{
                int c = 0;
                for(int i=1; i<n-1; i++){
                if(v[i] > 1){
                    c = 1;
                    break;
                    }
                }

            if(c == 1){
                cout<<sum-1<<endl;
            }
            else{
                cout<<sum-n+1<<endl;
            }
        }
    }
}
}