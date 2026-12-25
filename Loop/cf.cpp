#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y,r;
        cin>>x>>y>>r;
        bool found = false;
        for(int i=x-r ; i<=x+r && !found; i++){
            for(int j=y-r; j<=y+r && !found;j++){
                if((i-x)*(i-x)+(j-y)*(j-y)==r*r){
                    cout<<i<<" "<<j<<endl;
                    found = true;
                    break;
                }
            }
        }
    }
}