#include<bits/stdc++.h>
using namespace std;
bool ishappy(int n){
    while(n!= 1 && n!= 4){
        int a = 0;
        while(n){
            int c = n%10;
            a = a + (c*c);
            n = n/10;
        }
        n = a;
    }
    if(n==1 || n==7) return true;
    else return false;
}

int squ(int a){
    int n = 0;
    while(a){
        int c = a%10;
        n = n + (c*c);
        a = a/10;
    }
    return n;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        long long c = 0;
        cin>>n;
        vector<long long>v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        int left = 0;
        int right = v.size()-1;
        while(left < right){

            while(left < right){
                if(ishappy(v[left]) && ishappy(v[right])){
                    c++;
                }
                else if(v[left] == v[right]){
                    c++;
                }
                else if(squ(v[left]) == squ(v[right])){
                    c++;
                }
                right--;
            }
            left ++;
            right = v.size()-1;
        }
        cout<<c<<endl;
    }
}