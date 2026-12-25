#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long sum = 0;
        long long c = 0;
        long long b = 0;
        long long a = LLONG_MAX;
        long long d = LLONG_MAX;
        vector<long long>v;
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            if(x < 0){
                c++;
            }
            if(x == 0){
                b++;
            }
            v.push_back(x);
            sum = sum + abs(x);
            a = min(a , abs(x));
            if(x != 0){
                d = min(d , abs(x));
            }
        }
        if(b == 0){
            if(c%2 == 0){
                cout<<sum<<endl;
            }
            else{
                cout<<sum - 2*abs(a)<<endl;
            }
        }
        else{
            cout<<sum - 2*abs(d)<<endl;
        }
    }
}