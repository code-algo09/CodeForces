#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n , w , sum = 0 , c = 0;
        cin>>n>>w;
        vector<long long>v(n);
        vector<long long>b;
        vector<pair<long long, long long>>a;
        for(long long i = 0 ; i<n ; i++){
            cin>>v[i];
            if(v[i] <= w){
                a.push_back({v[i], i});
            }
        }
        sort(a.begin() , a.end());
        int m = 0;
        if(a.size() == 0){
            cout<<-1<<endl;
            continue;
        }
        for(int i=a.size()-1 ; i>=0 ; i--){
            sum = sum + a[i].first;
            c++;
            b.push_back(a[i].second + 1);
            if(sum >= ceil((double)w/2)){
                m = 1;
                break;
            }
        }
        if(m == 0){
            cout<<-1<<endl;
        }
        else{
            cout<<c<<endl;
            for(long long i = b.size()-1 ; i>=0 ; i--){
                cout<<b[i]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}