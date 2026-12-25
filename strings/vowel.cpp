#include<iostream>
using namespace std;
int main(){
    string str ;
    int m=0;
    cout<<"enter : ";
    getline(cin , str );
    for(int i=0 ; i<str.length() ; i++){
        if(str[i]== 'a' || str[i]== 'e' || str[i]== 'i' || str[i]== 'o' || str[i]== 'u' )
        m=m+1;
    }
    cout<<m;
}