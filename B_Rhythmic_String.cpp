#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n , c = 0 , m = 1;
        cin>>n;
        vector<long long>a(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
        for(int i=0 ; i<n ; i++){
            c = 0;
            for(int j = i ; j<n ; j++){
                if(a[j]%a[i] == 0){
                    c++;
                }
            }
            m = max(m,c);
        }
        cout<<n-m<<endl;
    }
}