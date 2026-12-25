#include <iostream>
#include <vector>
using namespace std;

int largestPrimeFactor(int value) {
    int factor = 1;
    for (int divisor = 2; divisor * divisor <= value; ++divisor) {
        while (value % divisor == 0) {
            factor = divisor;
            value /= divisor;
        }
    }
    if (value > 1) {
        factor = value;
    }
    return factor;
}

int main(){
    int t,n,k;
    cin>>t;
    while(t--){
        long long s=0;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        for(int i=0 ; i<n ; i++){
            int c = largestPrimeFactor(a[i]);
            long long w = 1;
            while(a[i] > 1 && a[i] % c <= k){
                w *= c;
                s += w;
                a[i] /=c;
            }
        }
        cout<<s<<endl;
    }
    return 0;
}