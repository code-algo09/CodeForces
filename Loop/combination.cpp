#include<iostream>
using namespace std;
int main(){
    int n;
    int r;
    int a=1;
    int b=1;
    int c=1;
    cout<<"enter n.";
    cin>>n;
    cout<<"enter r.";
    cin>>r;
    for(int i=1 ; i<=n ; i++){
        a=a*i;
        
    }
    for(int j=1 ; j<=r ; j++){
        b=b*j;
    }
    for(int k=1 ; k<=(n-r) ; k++){
        c=c*k;
    }
    cout<<a/(b*c);
}