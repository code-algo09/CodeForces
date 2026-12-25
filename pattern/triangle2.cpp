#include<iostream>
using namespace std;
int main(){
    int n;
    
    cout<<"enter the number ";
    cin>>n;
    bool c = true;
    for(int i=1 ; i<=n ; i++) {
       
        for(int j=1 ; j<=i; j++) {
            // cout<<(j+i)%2<<" ";
            cout << c;
            if(c == true){
                c = false;
            }
            else{
                c = true;
            }
        }
        cout<<endl;
    }
}