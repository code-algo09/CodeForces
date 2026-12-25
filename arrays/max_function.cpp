#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={1,2,4,5,7,3,6,0};
    int n =sizeof(arr) / sizeof(arr[0]);
    int a= *max_element(arr , arr +n);
    sort(arr , arr+n);
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    cout<< "max element is "<<a;
    return 0;
}