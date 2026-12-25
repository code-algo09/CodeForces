
#include <bits/stdc++.h>
using namespace std;

int main(){
    

    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;
        k--;

        vector<int> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        int x=v[k],ans=0;
        swap(v[0],v[k]);
        int ct=0;
        for(int i=1;i<n;i++){
            if(v[i]>x) break;
            ct++;
        }
        ans=max(ans,ct);
        swap(v[0],v[k]);
        for(int i=0;i<k;i++){
            if(v[i]>x){
                swap(v[i],v[k]);
                ct=(i>0);
                for(int j=i+1;j<n;j++){
                    if(v[j]>x) break;
                    ct++;
                }
                ans=max(ans,ct);
                break;
            }
        }
        cout<<ans<<endl;
    }
}
