#include <bits/stdc++.h>
using namespace std;

int main() {
    long long r , g , b;
    cin >> r >> g >> b;
    vector<long long> v(3);
    v[0] = r;
    v[1] = g;
    v[2] = b;
    sort(v.begin(), v.end());
    if(v[2] >= 2*(v[0] + v[1])){
        cout<<v[0]+v[1]<<endl;
    }
    else{
        cout<<(v[0]+v[1]+v[2])/3<<endl;
    }
}