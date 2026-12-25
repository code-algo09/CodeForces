#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , c = 0;
        cin>>n;
        long long k = 2;
        if(n < 7){
            cout<<"NO"<<endl;
        }
        else {
            bool found = false;
            while(1 + k + k*k <= n){
                if(1 + k + k*k == n){
                    cout<<"YES"<<endl;
                    found = true;
                    break;
                }
                k++;
                c++;
            }
            if(!found){
                for(long long i=2;i<2+c && !found;i++){
                    long long sum=1+i+i*i;
                    for(long long j=3; j*j<=n ;j++){
                        if(sum>(n-1)/i) break;
                        sum=sum*i+1;
                        if(sum==n){
                            found=true;
                            break;
                        }
                    }
                }
                if(found == true){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
        }
    }
}