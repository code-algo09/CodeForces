#include<iostream>
using namespace std;
int main(){
    int nums[3][4];
    int m=0;
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<4 ; j++){
            cout<<"enter :";
            cin>>nums[i][j];
        }
    }
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<4 ; j++){
            m=m+nums[i][j];
            
        }
    } 
    cout<<m;
}