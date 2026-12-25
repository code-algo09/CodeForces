#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n , a;
        cin>>n;
        while(1 < 2){
            int m = 1;
            a = n;
            while(a != 0){
                int x = a%10;
                if(x!= 0 && n%x != 0){
                    m = 0;
                    break;
                }
                a = a/10;
            }
            if(m == 1){
                cout<<n<<endl;
                break;
            }
            else {
                n++;
            }
        }
    }
}