#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        vector<int>a(1001, -1);
        for(int i = 0; i < n; i++){
            cin>>v[i];
            a[v[i]] = i + 1;
        }
        int s = -1;
        for(int l = 1; l <= 1000; l++){
            for(int r = 1; r <= 1000; r++){
                if(a[l] != -1 && a[r] != -1){
                    if(__gcd(l, r) == 1){
                        s = max(s, a[l] + a[r]);
                    }
                }
            }
        }
        cout<<s<<endl;
    }
}