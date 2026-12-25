#include<iostream>
using namespace std;
int main(){
    int nums[5][4];
    int m=0;
    for(int i=0 ; i<5 ; i++){
        for(int j=0 ; j<4 ; j++){
            cout<<"enter :";
            cin>>nums[i][j];
        }
    }
    for(int i=1 ; i<5 ; i++){
        for(int j=1 ; j<3 ; j++){
            m=m+nums[i][j];
            
        }
    } 
    cout<<m;
}