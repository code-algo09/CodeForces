#include<iostream>
#include<algorithm>
#include<math.h>
using namespace std;
int main(){
    
    // int n;
    // cout<<"enter the no. ";
    // cin>>n;
    // if (n%5==0 && n%3!=0){
    //     cout<<"no. is divisible by 5 but not by 3";

    // }
    // else if (n%5!=0 && n%3==0){
    //     cout<<"no. is divisible by 3 but not by 5";

    // }

    // else if (n%3==0 && n%5==0){
    //     cout<<"no.  is divisible by both 3 and 5 ";

    // }
    // else{
    //     cout<<"no. is neither divisible by 5 nor by 3";
    

    // }
    // i = i + 1;
    int i;
    for(i = 0 ; i <= 100 ; i = i + 3){
        if(i == 20){
            break;
        }
    }

    cout << i << endl;




    int a = max(4, 10);
    cout << a << endl;
return 0;
}