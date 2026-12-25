#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n , k;
        cin>>n>>k;
        cout<<(int)2*(k-1) + (int)pow(2,n-k+1)<<endl;
    }
    return 0;
}