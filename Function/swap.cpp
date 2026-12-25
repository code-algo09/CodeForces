#include<iostream>
using namespace std;
int swap(int* a,int* b){
    int c=*a;
    *a=*b;
    *b=c;

}
int main(){
    int a,b;
    cout<<"enter a ";
    cin>>a;
    cout<<"enter b ";
    cin>>b;
    swap(&a,&b);
    cout<<a<<" "<<b;
}