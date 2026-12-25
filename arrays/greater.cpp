#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int nums[n];
    for(int i=0 ; i<n ; i++){
        cout<<"enter the element : ";
        cin>>nums[i];
    }
    int x;
    int m=0;
    cout<<"enter x : ";
    cin>>x;
    for(int i=0 ; i<n ; i++){
        if(nums[i]>x)
        m=m+1;
    }
    cout<<m;
}