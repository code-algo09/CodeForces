#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int nums[n][n];
    int m;
    m= INT_MIN ;
    for(int i=0 ; i<=n-1 ; i++){
        for(int j=0 ; j<n ; j++){

            cout<<"enter the element : ";
            cin>>nums[i][j];
        }
    }
    for(int i=0 ; i<=n-1 ; i++){
        for(int j=0 ; j<n ; j++){
            m=max(m,nums[i][j]);
        }
    }
    cout<<m;
}