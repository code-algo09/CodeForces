#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n , m;
        cin>>n>>m;
        string p;
        string q;
        cin>>p;
        cin>>q;
        int c = 0;
        int h = 0;
        int g = 0;
        for(int i=0 ; i<p.size() ; i++){
            for(int j=0 ; j<q.size() ; j++){
                if(p[i] == q[j]){
                    p.erase(i , 1);
                    q.erase(j , 1);
                    i--;
                }
            }
        }
        for(int i=0 ; i<p.size() ; i++){
            if(p[i] == 's'){
                c++;
            }
        }
        for(int i=0 ; i<p.size() ; i++){
            if(p[i] == 'i'){
                h++;
            }
        }
        for(int i=0 ; i<p.size() ; i++){
            if(p[i] == 'x'){
                g++;
            }
        }
        if(p.size() == 3 && c == 1 && h == 1 && g == 1 && q.size() == 0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}