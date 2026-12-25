#include<iostream>
using namespace std;
int main(){
    int n;
    int m=1;
    int i;
    cout<<"enter the number";
    cin>>n;
    while(n!=0){
        i=n%10;
        n=n/10;
        m=m*i;
    }
    cout<<m;
}