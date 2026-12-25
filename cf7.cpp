#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--){
        int n;
        cin>>n;
        string s;
        cin >> s;
        int f = s.find('1');
        int l = s.rfind('1');
        cout<<l-f<<endl;
    }
}