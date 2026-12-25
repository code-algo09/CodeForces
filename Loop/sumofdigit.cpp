#include<iostream>
using namespace std;
int main(){
    int n;
    int i;
    int m=0;
    cout<<"enter the number";
    cin>>n;
    while(n!=0) {
        i=n%10;
        n=n/10;
        if(i%2==0){
            m=m+i; }
        else 
            continue;
    
        }

    cout<<m;
}