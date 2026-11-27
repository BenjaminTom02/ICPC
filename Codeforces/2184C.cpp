#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// bfs
int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        ll n, k; cin >> n >> k;
        if(n == k){
            cout << "0\n";
            continue;
        }
        queue<ll> q;
        q.push(n);
        map<ll, int> mp;
        mp[n] = 0;
        bool is =false;
        while(!q.empty()){
            ll day = q.front();
            q.pop();
            int d = mp[day];
            ll a = day/2;
            ll b = (day+1)/2;
            if(a > 0 && mp.find(a)==mp.end()){
                mp[a] = d+1;
                if(a==k){
                    cout << mp[a] << endl;
                    is =true;
                    continue;
                }
                if(a >k) q.push(a);
            }
            if(b>0 && mp.find(b) ==mp.end()){
                mp[b] = d+1;
                if(b==k){
                    cout << mp[b] << endl;
                    is = true;
                    continue;
                }
                if(b > k) q.push(b);
            }
        }
        if(!is) cout << "-1\n";
    }
}