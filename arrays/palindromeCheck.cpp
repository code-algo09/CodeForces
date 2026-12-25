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
    for(int i=0 ; i<n ; i++ ){
        if(nums[i]==nums[n-i-1]){
            cout<<"palindrome";
            break;
        }
        else{
            cout<<"not a palindrome";
            break;
        }
    }
}