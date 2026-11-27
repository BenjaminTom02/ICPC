#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll inf = 2e18;

struct State{
    ll val;
    int pd1, pd2, choice;
};

void sol(){
        int n; cin >> n;
        vector<ll> a(n+1);
        for(int i =1; i <= n; ++i) cin >> a[i];
        vector<array<array<State, 2>, 2>> dp(n+1);
        for(int i = 1; i <= n; ++i){
            for(int d1 = 0; d1 < 2; ++d1){
                dp[i][d1][0] = {-inf, 0, 0, 0};
                dp[i][d1][1] = {inf, 0, 0, 0};
            }
        }
        dp[1][0][0].val = inf;
        dp[1][0][1].val = -inf;
        dp[1][1][0].val = inf;
        dp[1][1][1].val = -inf;
        for(int i = 1; i < n; ++i){
            for(int d1 = 0; d1 < 2; ++d1){
                for(int d2 = 0; d2 < 2; ++d2){
                    ll val = dp[i][d1][d2].val;
                    if(d2==0 && val== -inf) continue;
                    if(d2 ==1 && val==inf) continue;
                    if((d1 == 1 && a[i+1] > a[i]) || (d1 ==0 && a[i+1] < a[i])){
                    int nd1 = 1-d1, nd2 = d2;
                    if(nd2==1){
                        if(val < dp[i+1][nd1][nd2].val){
                            dp[i+1][nd1][nd2] = {val, d1,d2, 1};
                        }
                    } else{
                        if(val > dp[i+1][nd1][nd2].val){
                            dp[i+1][nd1][nd2] = {val, d1,d2, 1};
                        }
                    }
                }
                    if((d2 == 1 && a[i+1] > val) || (d2 ==0 && a[i+1] < val)){
                    int nd1 = 1-d2, nd2 = d1;
                    ll nval = a[i];
                    if(nd2==1){
                        if(nval < dp[i+1][nd1][nd2].val)
                        dp[i+1][nd1][nd2] = {nval, d1,d2, 2};
                    } else{
                        if(nval > dp[i+1][nd1][nd2].val){
                            dp[i+1][nd1][nd2] = {nval, d1,d2, 2};
                        }
                    }
                }
            }
        }
    }
        int fd1 = -1, fd2 = -1;
        for(int d1 = 0; d1 < 2; ++d1){
            for(int d2 = 0; d2 < 2; ++d2){
                if(d2==0 && dp[n][d1][d2].val > -inf){
                    fd1 = d1; fd2 = d2;
                }
                if(d2==1 && dp[n][d1][d2].val < inf){
                    fd1 = d1; fd2 = d2;
                }
            }
        }
        if(fd1 = -1){
            cout << "NO\n";
            return;
        }
        cout << "YES\n";
        vector<int> ans(n+1);
        int cd1 = fd1, cd2 = fd2;
        vector<int> pos(n+1);
        for(int i = n; i >= 2; --i){
            pos[i] = dp[i][cd1][cd2].choice;
            int pd1 = dp[i][cd1][cd2].pd1;
            int pd2 = dp[i][cd1][cd2].pd2;
            cd1 = pd1;
            cd2 = pd2;
        }
        ans[1] = 1;
        for(int i = 2; i <= n; ++i){
            if(pos[i]==1) ans[i] = ans[i-1];
            else ans[i] = 3-ans[i-1];
        }
        for(int i = 1; i <= n; ++i){
            if(i==n) cout << ans[i];
            else cout << ans[i] << " ";
        }
        cout << endl;
}

int main(){
    int t; cin >> t;
    while(t--){
        sol();
    }
}