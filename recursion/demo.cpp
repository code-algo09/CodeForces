#include<iostream>
using namespace std;

    int sum(int n , int x) {
        if(n>x) return 0;
        cout<<n<<endl;
        sum(n+1 , x);
    }
     int main() {
       int x;
       cout<<"enter n ";
       cin>>x;
        sum(1 , x);

     }
