#include<iostream>
using namespace std;
int main(){
    long long t,a,b,c;
    cin>>t;
    while(t--){
        cin>>a>>b>>c;
        long long n=a+c-b;
        if(abs(n)>abs(a-b)) {
            cout<<abs(n)<<endl;
        }
        else {
            cout<<abs(a-b)<<endl;
        }
    }
    return 0;
}