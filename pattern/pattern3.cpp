#include<iostream>
using namespace std;

int asdf(int n , int x){
    int res = 1;
    for(int i = 1 ; i <= x ; i ++){
        if(res == 3){
            return res;
        }
        res++;
    }
    return res;
}

int main(){

    int n ,x ;
    cout << "Enter the number :" << endl;
    cin >> n;
    cout << "Enter the power:" << endl;
    cin >> x;
    cout << asdf(n,x) << endl;
    return 0;
}