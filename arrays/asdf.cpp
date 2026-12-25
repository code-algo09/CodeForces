#include<iostream>
using namespace std;
int change(int x[]){
    x[0]=12;
    x[1]=34;

} 
int main(){
    int arr[5] = {1,2,3,4,5};
    for(int i=0 ; i<=4 ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    change(arr);
    for(int i=0 ; i<=4 ; i++){
        cout<<arr[i]<<" ";
    }
}