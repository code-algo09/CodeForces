#include<iostream>
using namespace std;

int sum(int n , int x){
    if(n==0){
        cout<<x;
        return 0;
    }
    sum(n-1 , x+n);
}
int main(){
    int n;
    cout<<"enter n ";
    cin>>n;
    sum(n , 0);
}