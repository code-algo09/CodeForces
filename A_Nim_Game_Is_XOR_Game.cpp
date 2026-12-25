#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,i,x=0,ans=0;cin >> n;
        vector<long long> a(n);
        for(i=0;i<n;i++){
            cin >> a[i];
            x ^= a[i];
        }
        if(n==1){
            cout << 0 << endl;
            continue;
        }
        if(x==0){
            ans++;
        }
        for(i=0;i<n;i++){
            if((x^a[i])<a[i]){
                ans++;
            }
        }
        cout << ans << endl;
    }
}