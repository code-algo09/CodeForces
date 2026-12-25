#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"rows : ";
    cin>>r;
    for(char i=1 ; i<=r ; i++) {
        for(char j=65 ; j<=(r+64) ; j++) {
        cout<<j<<" "; }
        cout<<endl;
     }
    
       return 0;
}