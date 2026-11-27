#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
const int M = 1e6+5;
int spf[M+1];

void build_spf(){
    for(int i = 2; i <= M; ++i){
        if(spf[i] == 0){
            for(long long j = i; j <= M; j += i){
                if(spf[j] == 0) spf[j] = i;
            }
        }
    }
}

vector<int> get_primes(int x){
    vector<int> ps;
    while(x > 1){
        int p = spf[x];
        ps.push_back(p);
        while(x % p == 0) x /= p;
    }
    return ps;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    build_spf();
    int n;cin >> n;
    vector<int> A(n);
    for(int i = 0; i < n; ++i) cin >> A[i];
    vector<int> lastpos(M+1, -1);
    vector<int> distL(n, INT_MAX), idxL(n, -1);
    vector<int> distR(n, INT_MAX), idxR(n, -1);
    for(int i = 0; i < n; ++i){
        auto ps = get_primes(A[i]);
        int bestd = INT_MAX, bestj = -1;
        for(int p: ps){
            int j = lastpos[p];
            if(j != -1){
                int d = i - j;
                if(d < bestd || (d == bestd && j < bestj)){
                    bestd = d;
                    bestj = j;
                }
            }
        }
        if(bestj != -1){
            distL[i] = bestd;
            idxL[i]  = bestj;
        }
        for(int p: ps){
            lastpos[p] = i;
        }
    }
    fill(lastpos.begin(), lastpos.end(), -1);
    for(int i = n-1; i >= 0; --i){
        auto ps = get_primes(A[i]);
        int bestd = INT_MAX, bestj = n;
        for(int p: ps){
            int j = lastpos[p];
            if(j != -1){
                int d = j - i;
                if(d < bestd || (d == bestd && j < bestj)){
                    bestd = d;
                    bestj = j;
                }
            }
        }
        if(bestj != n){
            distR[i] = bestd;
            idxR[i]  = bestj;
        }
        for(int p: ps){
            lastpos[p] = i;
        }
    }
    vector<int> ans(n, -1);
    for(int i = 0; i < n; ++i){
        if(idxL[i] == -1 && idxR[i] == -1){
            ans[i] = -1;
        } else if(idxL[i] == -1){
            ans[i] = idxR[i];
        } else if(idxR[i] == -1){
            ans[i] = idxL[i];
        } else {
            if(distL[i] < distR[i] ||
               (distL[i] == distR[i] && idxL[i] < idxR[i])){
                ans[i] = idxL[i];
            } else {
                ans[i] = idxR[i];
            }
        }
    }
    for(int i = 0; i < n; ++i)
    cout << (ans[i] == -1 ? -1 : ans[i] + 1) << " \n"[i+1==n];
}
