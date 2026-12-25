#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n , k=0 , x = 0;
        cin>>n;
        vector<long long>a(n);
        vector<long long>v;
        vector<long long>d(n , 0);
        for(int i=0 ; i<n ; i++){
            a[i] = i+1;
            k = k | a[i];
        }
        a[n-1] = a[n-1]*2;
        d[n-1] = 1;
        for(int i=0 ; i<n ; i++){
            x = x ^ a[i];
        }
        if(x >= 2*k){
            for(int i=0 ; i<n ; i++){
                cout<<d[i]<<" ";
            }
            cout<<endl;
        }
        else{
            int u = n;
            while(u){
            v.push_back(u%2);
            u = u/2;
        }
        for(int i=0 ; i<v.size() ; i++){
            if(v[i] == 0 ){
                d[a[pow(2 , i-1) -1]] = 1;
            }
        }
        for(int i=0 ; i<n ; i++){
            cout<<d[i]<<" ";
        }
        cout<<endl;
    }
    }
    return 0;
}