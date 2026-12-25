#include<iostream>
using namespace std;

int getSum(int arr[] , int n){
    // return 0;
    int res = 0;
    for(int i = 0 ; i < n ; i ++){
        res += arr[i];
    }
    return res;
}

int main(){
    int n = 5;
    int arr[n] = {1,2,3,4,5};
    int a = getSum(arr , n);
    cout << a;
}