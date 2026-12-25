#include<iostream>
#include<climits>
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
    int m=INT_MIN;
    for(int i=0 ; i<n ; i++){
        m=max(m,nums[i]);
    }
    int a=INT_MIN;
    for(int i=0 ; i<n ; i++){
        if(nums[i]!=m){
            a=max(a,nums[i]);
        }
    }
    cout<<a;
}