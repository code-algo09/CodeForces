#include<iostream>
using namespace std;
int main(){
    int t,n;
    int a[3];
    cin>>t;
    while(t--){
        cin>>n;
        cin>>a[0]>>a[1]>>a[2];
    
    int c=n-min(a[0], min(a[1] , a[2]));
    cout<<c<<endl;
}
}
