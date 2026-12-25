#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter height";
    cin>>n;
    for(int i=1 ; i<=n ; i++) {
        if(i%2!=0) {
            for(int j=1 ; j<=i ; j++)
            cout<<j;
        }
        if(i%2==0){
            for(char k=65 ; k<=i+64 ; k++)
            cout<<k;
        }

        cout<<endl;
    }

}