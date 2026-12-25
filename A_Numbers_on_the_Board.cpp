#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int l , r;
        cin>>l>>r;
        vector<int>v;
        for(int i=l ; i<=r ; i++){
            v.push_back(i);
        }
        int n = r-l+1;
        int k =-1;
        for(int i=0 ; i<v.size() ; i++){
            if(v[i] == 0){
                k = i;
            }
        }
        if(k != -1){
            int a = min(k , n-k-1);
            int b = ((n-1)-2*a)-1;
            if(b<0){
                cout<<0<<endl;
            }
            else{
                cout<<b<<endl;
            }
        }
        else{
            cout<<n-1<<endl;
        }
    }
}