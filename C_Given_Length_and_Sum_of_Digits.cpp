#include<bits/stdc++.h>
using namespace std;
int main(){
    int m , s;
    cin>>m>>s;
    if(s == 0){
        if(m == 1) {
            cout<<"0 0"<<endl;
            return 0;
        }
        else {
            cout<<"-1 -1"<<endl;
            return 0;
        }
    }
    if(s < 1 || s > m*9){
        cout<<"-1 -1"<<endl;
        return 0;
    }
    vector<int>a(m , 0);
    a[0] = 1;
    int sum = 1;
    int i = 0;
    while(sum < s){
        if(a[m-1-i] < 9) {
            a[m-1-i]++;
            sum++;
        }
        else{
            i++;  
        }
    }
    for(int i=0 ; i<m ; i++){
        cout<<a[i];
    }
    cout<<" ";
    vector<int>v(m , 9);
    sum = m*9;
    i = 0;
    while(sum > s){
        if(v[m-1-i] > 0) {
            v[m-1-i]--;
            sum--;
        }
        else{
            i++;  
        }
    }
    for(int i=0 ; i<m ; i++){
        cout<<v[i];
    }
    cout<<endl;
}