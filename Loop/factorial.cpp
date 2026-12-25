#include<iostream>
using namespace std;
int main(){
    int n;
    int m;
    m=1;
    cout<<"enter the no. : ";
    cin>>n;
    for(int i=1 ; i<=n ; i++) {
    m = m*i; 
        cout<<"factorial of "<<i<<" is "<<m<<endl; }
}