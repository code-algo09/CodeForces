#include<iostream>
using namespace std;

int pow(int a , int b){
    if(a==1 || b==0 ){
        return 1;
    }
    if(a==0){
        return 0;
    }
    return a*pow(a , b-1);
}
int main(){
    int a,b;
    cout<<"enter a : ";
    cin>>a;
    cout<<"enter b : ";
    cin>>b;
    cout<<pow(a,b);
}