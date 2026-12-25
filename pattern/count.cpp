#include<iostream>
using namespace std;
int main(){
    int n;
    int i=1;
    cout<<"enter the number ";
    cin>>n;
    while(n%5!=0) {
        cout<<i;
        cout<<"not divisible"<<endl;
        cout<<"enter the number ";
        cin>>n;
        i++;
    }
    cout<<i;
}