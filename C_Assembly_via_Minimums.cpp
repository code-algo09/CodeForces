#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>v;
        vector<long long>r;
        vector<long long>ans;
        vector<long long>f;
        int d = (n*(n-1))/2;
        for(int i=0 ; i<d ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        sort(v.begin() , v.end());
        vector<int>a;
        int c = 1;
        for(int i=0 ; i<d-1 ; i++){
            if(v[i] == v[i+1]){
                c++;
            }
            else{
                f.push_back(v[i]);
                a.push_back(c);
                c = 1;
            }
        }
        f.push_back(v[d-1]);
        a.push_back(c);
        int b = n-1;
        int u = 0;
        int z = b-u;
        int s = 0;
        for(int i=0 ; i<a.size() ; i++){
            z = b-u;
            while(a[i] > 0 && z > 0){
                a[i] = a[i] - z;
                ans.push_back(f[i]);
                u++;
                z--;
            }
        }
        for(int i = 0; i<ans.size() ; i++){
            cout<<ans[i]<<" ";
        }
        cout<<v[d-1]<<endl;
    }
}