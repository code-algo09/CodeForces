#include<iostream>
using namespace std;
int main(){
    int n;
    int m=0;
    int a=0;
    cout<<"enter n : ";
    cin>>n;
    int nums[n];
    for(int i=0 ; i<n ; i++){
        cout<<"enter the element : ";
        cin>>nums[i];
    }
    for(int i=0 ; i<n ; i++){
        if(i%2==0){
            m=m+nums[i];
        }
        else{
            a=a+nums[i];
        }
    }
    cout<<m-a;
}