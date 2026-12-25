#include<bits/stdc++.h>
using namespace std;
void merge(vector<int> &arr , int str , int mid , int end){
     int i = str ;
     int j = mid + 1;
     vector<int>temp;
     while( i<=mid && j<=end){
          if(arr[i] > arr[j]){
               temp.push_back(arr[i]);
               i++;
          }
          else {
               temp.push_back(arr[j]);
               j++;
          }
     }
               while(i <= mid){
                    temp.push_back(arr[i]);
                    i++;
               }
               while(j <=end){
                    temp.push_back(arr[j]);
                    j++;
               }
               for(int i=0 ; i<temp.size() ; i++){
                    arr[str + i] = temp[i];
               }
}
void mergesort(vector<int> &arr , int str , int end){
     if(str < end){
          int mid = str + (end - str)/2;
          mergesort(arr , str , mid);
          mergesort(arr , mid + 1, end);
          
          merge (arr , str , mid , end);
     }
}

int main(){
     vector<int>arr = {5 , 4 , 6 , 2 , 56, 48 , 0 , -1, -54};
     mergesort(arr , 0 , arr.size() - 1);
     for(int i=0 ; i<arr.size() ; i++){
          cout<<arr[i]<<" ";
     }
     return 0;


}