#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a;
    int m;
    m=0;
    cout<<"enter the number :";
    cin>>a;
    for(int i=1 ; i<=a ; i++){
        
       m=m+i^10; 
    }

    cout << m<<endl;
    
    
    
}