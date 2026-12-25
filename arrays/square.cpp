#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int nums[n];
    for(int i=1 ; i<=n ; i++){
        nums[i] = i;
        cout<<nums[i]*nums[i]<<" ";
    }
}