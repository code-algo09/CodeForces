#include<iostream>
using namespace std;

int pow(int n , int b){
    
    if(b%2==0){
        if(n==1 || b==0 ){
        return 1;
    }
    if(n==0){
        return 0;

    }
    if(b==1){
        return n;
    }
        return pow(n,b/2)*pow(n,b/2);
    }
    if(b%2!=0){
        if(n==1 || b==0 ){
        return 1;
    }
    if(n==0){
        return 0;

    }
        return n*pow(n,b-1);
    }

}
int main(){
    int n,b;
    cout<<"enter no. ";
    cin>>n;
    cout<<"enter power : ";
    cin>>b;
    cout<<pow(n,b);
}