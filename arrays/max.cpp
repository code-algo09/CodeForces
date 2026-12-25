#include<iostream>
#include<cmath>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    int nums[n];
    int m;
    m= INT_MIN ;
    for(int i=0 ; i<=n-1 ; i++){
        cout<<"enter the element : ";
        cin>>nums[i];
         
        m=max(m,nums[i]);
    }
    cout<<m;
}