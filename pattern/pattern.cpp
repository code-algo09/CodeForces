#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"enter the no. of columns";
    cin>>r;
    int c;
    cout<<"enter the no. of rows";
    cin>>c;
    for(int i=0 ; i<=c ; i++) {
        
        for(int j=1 ; j<=r ; j++) { 
        cout<<"* ";  }
        cout<<endl;
}
return 0;
}