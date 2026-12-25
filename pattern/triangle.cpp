#include<iostream>
using namespace std;
int main(){
    int n;
    int a=0;
    cout<<"enter height";
    cin>>n;
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=i ; j++){
            a++ ;
            cout<<a;
            cout << " ";
        }

        
        
        cout<<endl;
    }
}