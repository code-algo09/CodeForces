#include<iostream>
using namespace std;
int main(){
    int n;
    int i=0;
    cout<<"enter the number";
    cin>>n;
    while(n!=0){
        n=n/10;
        i++;

    }
    cout<<i;
}