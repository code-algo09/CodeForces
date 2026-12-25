#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin>>a>>b;

        if(a<0||b<0) {
            cout<<-1<<endl;
        } 
        else if (b<=a &&(a - b) % 2 == 0) {
            cout << a <<endl;
        } 
        
        else if (b <= a + 1 && (a - b) % 2 != 0) {
            cout << a + 1 <<endl;
        } 
        
        else {
            cout << -1 <<endl;
        }
    }
    return 0;
}