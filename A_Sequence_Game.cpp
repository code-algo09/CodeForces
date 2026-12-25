#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    int T , n , x;
    vector<int> v(n);
    cout<<"enter T ";
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        cin>>x;
    }
    bool possible = false;
    if (n==1) {
    possible = (v[0]== x) ;
    }
        for(int i=0 ; i<n ; i++){
        if v[i]==x;
        
    }

}