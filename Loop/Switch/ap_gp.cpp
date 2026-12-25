#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
        cout<<"enter the first term of gp : ";
        cin>>a;
    int r;
        cout<<"enteer the common ratio : ";
        cin>>r;
    int n;
        cout<<"enter no. of terms : ";
        cin>>n;
    for(int i=a ; i<=a*pow(r,n-1) ; i=i*r)
        cout<<i<<endl;
}