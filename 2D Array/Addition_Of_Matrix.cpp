#include<iostream>
using namespace std;
int main(){
    int nums[3][3];
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            cout<<"enter :";
            cin>>nums[i][j];
        }
    }
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){

            cout<<nums[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"matrix 2 : "<<endl;
    cout<<endl;
    
    int arr[3][3];
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            cout<<"enter :";
            cin>>arr[i][j];
        }
    }
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){

            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int sum[3][3];
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            sum[i][j]=nums[i][j]+arr[i][j];
            
        }
    }
    cout<<endl;
    cout<<"Sum Of Two Matrices is : "<<endl;
    cout<<endl;
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){

            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }
}