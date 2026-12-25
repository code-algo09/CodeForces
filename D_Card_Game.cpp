
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, c = 0, h = 0, s = 0, d = 0, r = 0, a = 0;
        cin >> n;

        char z;
        cin >> z;

        vector<pair<ll,char>> v;
        vector<pair<ll,char>> u;
        vector<pair<ll,char>> cc, dc, hc, sc, zc, tc;

        for(ll i = 0; i < 2*n; i++){
            ll x;
            char y;
            cin >> x >> y;
            v.push_back({x,y});
        }

        for(ll i = 0; i < 2*n; i++){
            if(v[i].second == 'C'){
                cc.push_back(v[i]);
                c++;
            }
            if(v[i].second == 'D'){
                dc.push_back(v[i]);
                d++;
            }
            if(v[i].second == 'H'){
                hc.push_back(v[i]);
                h++;
            }
            if(v[i].second == 'S'){
                sc.push_back(v[i]);
                s++;
            }
        }

        u.push_back({c,'C'});
        u.push_back({d,'D'});
        u.push_back({s,'S'});
        u.push_back({h,'H'});

        sort(cc.begin(), cc.end());
        sort(dc.begin(), dc.end());
        sort(hc.begin(), hc.end());
        sort(sc.begin(), sc.end());

        if(z == 'C') zc = cc;
        if(z == 'D') zc = dc;
        if(z == 'H') zc = hc;
        if(z == 'S') zc = sc;
        tc = zc;
        for(ll i = 0; i < 4; i++){
            if(u[i].second == z){
                a += u[i].first;
            }
            else{
                if(u[i].first % 2 != 0){
                    r++;
                }
            }
        }
        if(a < r){
            cout << "IMPOSSIBLE" << endl;
            continue;
        }
        else{
            for(ll i = 0; i < n - ((a-r)/2); i++){
                if(cc.size() >= 2 && z != 'C'){
                    cout << cc[cc.size()-2].first << cc[cc.size()-2].second<< " "<< cc[cc.size()-1].first << cc[cc.size()-1].second << endl;
                    cc.pop_back();
                    cc.pop_back();
                }
                else if(cc.size() == 1 && z != 'C'){
                    cout << cc[0].first << cc[0].second<< " "<< tc[tc.size()-1].first << tc[tc.size()-1].second << endl;
                    cc.pop_back();
                    tc.pop_back();
                }
                if(dc.size() >= 2 && z != 'D'){
                    cout << dc[dc.size()-2].first << dc[dc.size()-2].second<< " "<< dc[dc.size()-1].first << dc[dc.size()-1].second << endl;
                    dc.pop_back();
                    dc.pop_back();
                }
                else if(dc.size() == 1 && z != 'D'){
                    cout << dc[0].first << dc[0].second<< " "<< tc[tc.size()-1].first << tc[tc.size()-1].second << endl;
                    dc.pop_back();
                    tc.pop_back();
                }
                if(sc.size() >= 2 && z != 'S'){
                    cout << sc[sc.size()-2].first << sc[sc.size()-2].second<< " "<< sc[sc.size()-1].first << sc[sc.size()-1].second << endl;
                    sc.pop_back();
                    sc.pop_back();
                }
                else if(sc.size() == 1 && z != 'S'){
                    cout << sc[0].first << sc[0].second<< " "<< tc[tc.size()-1].first << tc[tc.size()-1].second << endl;
                    sc.pop_back();
                    tc.pop_back();
                }
                if(hc.size() >= 2 && z != 'H'){
                    cout << hc[hc.size()-2].first << hc[hc.size()-2].second<< " "<< hc[hc.size()-1].first << hc[hc.size()-1].second << endl;
                    hc.pop_back();
                    hc.pop_back();
                }
                else if(hc.size() == 1 && z != 'H'){
                    cout << hc[0].first << hc[0].second<< " "<< tc[tc.size()-1].first << tc[tc.size()-1].second << endl;
                    hc.pop_back();
                    tc.pop_back();
                }
                
            }
            for(ll i = n - (a-r)/2 ; i<n ; i++){
                if(tc.size() >= 2){
                    cout << tc[tc.size()-2].first << tc[tc.size()-2].second<< " "<< tc[tc.size()-1].first << tc[tc.size()-1].second << endl;
                    tc.pop_back();
                    tc.pop_back();
                }
            }
        }
    }

    return 0;
}
