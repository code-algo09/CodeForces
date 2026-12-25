#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(n%2 == 0){
            cout<<((k-1)%n) + 1<<endl;
        }
        else{
            int x = (k-1)/((n-1)/2);
            cout<<((k-1+x)%n) + 1<<endl;
        }
    }
}