#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int m=0;
    int nums[n];
    for(int i=0 ; i<=n-1 ; i++){
        cout<<"enter the element : ";
        cin>>nums[i];
        m=m+nums[i];
    }
    cout<<m;
;}