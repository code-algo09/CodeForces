#include<iostream>
using namespace std;
int main(){
    int n1;
    cout<<"enter first number : ";
    cin>>n1;
    int n2;
    cout<<"enter second number : ";
    cin>>n2;
    char op;
    cout<<"enter operator : ";
    cin>>op;
    switch (op) {
        case '+':
             cout<<n1+n2;
               break;
        case '-':
             cout<<n1-n2;
               break;
        case '*':
             cout<<n1*n2;
                break;
        case '/':
              cout<<n1/n2;
                break;
        default:
              cout<<"invalid";
    }
       


}