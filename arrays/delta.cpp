#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int nums[n];
    int arr[n];
    for(int i=0 ; i<n ; i++){
        cout<<"enter the element : ";
        cin>>nums[i];
    }
    for(int i=0 ; i<n ; i++ ){

        cout<<nums[i]<<" ";
    }
    cout<<endl;
    for(int j=0 ; j<n ; j++){
        arr[j] = nums[n-j-1];
    }
    for(int i=0 ; i<n ; i++ ){

        cout<<arr[i]<<" ";
    }
}