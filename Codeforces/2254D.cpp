#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        vector<ll> b(n);
        for(int i = 0; i < n; ++i) cin >> b[i];
        vector<ll> tmp = b;
        sort(tmp.begin(), tmp.end());
        if(tmp[0] != 0){
            cout << "-1\n";
            continue;
        }
        vector<ll> dif, dem;
        for(int i = 0; i < n; ++i){
            if(dif.empty() || tmp[i] != dif.back()){
                dif.push_back(tmp[i]);
                dem.push_back(1);
            }
            else ++dem.back();
        }
        int m = dif.size();
        vector<ll> dim(m);
        bool is = true;
        for(int i = 0; i < m-1; ++i){
            ll khac = dif[i+1] - dif[i];
            ll cnt = dem[i];
            if(khac % cnt != 0){
                is = false;
                break;
            }
            dim[i] = khac / cnt;
            if(i > 0 && dim[i] <= dim[i-1]){
                is = false;
                break;
            }
        }
        if(!is){
            cout << "-1\n";
            continue;
        }
        if(m == 1) dim[0] = 1;
        else dim[m-1] = dim[m-2] + 1;
        for(int i = 0; i < n; ++i){
            int id = lower_bound(dif.begin(), dif.end(), b[i]) - dif.begin();
            cout << dim[id] << " ";
        }
        cout << endl;
    }
}
