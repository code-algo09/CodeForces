#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n , c = 0;
        cin>>n;
        vector<pair<long long , long long>>v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i].first>>v[i].second;
        }
        sort(v.begin(), v.end(), [](pair<long long,long long> a, pair<long long,long long> b) {
        return a.second < b.second;
        });
        for(int i=0 ; i<n-1 ; i++){
            for(int j = i+1 ; j<n ; j++){
                if(v[j].first <= v[i].second){
                    c++;
                }
            }
        }
        cout<<c<<endl;
    }
    return 0;
}