#include<iostream>
using namespace std;

int fact(int x) {

    int f=1;
     for(int i=1 ; i<=x ; i++){
        f = f*i;
}
return f;
 }
int main(){
    int h;
   int w;
   cout<<"enter height ";
   cin>>h;
    for(int i=0 ; i<=h ; i++){
       for(int k=0 ; k<=h-i ; k++){
        cout<<" ";
       }
        for (int j=0 ; j<=i ; j++){
            int a=fact(i);
            int b=fact(j);
            int c=fact(i-j);
            cout<<a/(b*c)<<" ";
        }
        cout<<endl;
    }
}


