#include<bits/stdc++.h>
using namespace std;

int main(){
    while(true){
    int n;
    cin >> n;
    if(n == 1){
        cout << "Neither" << endl;
        return 0;
    }
    for(int i = 2 ; i <= n/2 ; i ++){
        if(n%i == 0){
            cout << "Composite" << endl;
            return 0;
        }
    }
    cout << "Prime" << endl;
    return 0;
}
return 0;
}