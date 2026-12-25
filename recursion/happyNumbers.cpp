#include<iostream>
using namespace std;
        int c=0;
        int s(int n){
            while(n){
                int a = n%10;
                n=n/10;
                c = c + a*a;
            }
            while(c>10) {

            return s(c);
            }
            if (c==1) cout<< "true";
            else cout<< "false";
        }
 int main(){
        int n;
        cout<<"enter the number ";
        cin>>n;
        s(n);
        return 0;
 }