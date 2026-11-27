    #include<bits/stdc++.h>
    using namespace std;
    using ll = long long;

    bool check(ll m){
        if(m == 1) return true;
        ll tmp = m, p = m-1;
        vector<ll> nto;
        for(ll i = 2; i <= sqrt(tmp); ++i){
            if(tmp % i == 0){
                nto.push_back(i);
                tmp /= i;
                if(tmp % i == 0) return false;
            }
        }
        if(tmp > 1) nto.push_back(tmp);
        if(nto.size() == 1 && nto[0] == m) return true;
        for(auto x : nto){
            if(p % (x-1) != 0) return false;
        }
        return true;
    }

    int main(){
        ios_base::sync_with_stdio(false); cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            ll n; cin >> n;
            cout << (check(n+1) ? "yes\n" : "no\n");
        }
    }