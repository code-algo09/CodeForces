#include<iostream>
using namespace std;
int main(){
     int n;
     int a;
     cout<<"enter n : ";
     cin>>n;
     cout<<"enter target : ";
     cin>>a;
     int arr[n];
     for(int i=0 ; i<n ; i++){
          cout<<"enter element : ";
          cin>>arr[i];
     }

      for(int i = 0 ; i < n ; i ++){
            for(int j = i + 1 ; j < n ; j ++){
                if(arr[i] + arr[j] == a){
                    cout<<i<<" "<<j;
                }
            }
        }
        return {};
      }