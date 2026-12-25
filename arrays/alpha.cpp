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
    for(int i=0 ; i<n ; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    for(int i=0 ; i<n ; i++){
        if(i%2==0) {
            nums[i]=nums[i]*2;
        }
        else {
            nums[i]=nums[i]+10;
        }
        cout<<nums[i]<<" ";
    }
}