#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int MAX = 400005;

long long fact[MAX], invFact[MAX];
long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}

void precompute() {
    fact[0] = 1;
    invFact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = modInverse(fact[MAX - 1]);
    for (int i = MAX - 2; i >= 1; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}

long long compute_S(int n, int d) {
    long long sum = 0;
    for (int k = 0; k <= n; k++) {
        long long term = nCr(n, k) * modInverse(d + k) % MOD;
        sum = (sum + term) % MOD;
    }
    return sum;
}

int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    precompute();
    int n;cin >> n;
    vector<int> a(2 * n + 1);
    int v = -1;
    for (int i = 1; i <= 2 * n; i++) {
        cin >> a[i];
        if (a[i] > v) {
            v = a[i];
        }
    }
    int D = 0, C = 0, C_Vminus1 = 0, D_Vminus1 = 0, C_Vminus1_prime = 0;
    for (int i = 1; i <= n; i++) {
        int p1 = 2 * i - 1;
        int p2 = 2 * i;
        if (a[p1] == v && a[p2] == v) {
            D++;
        } else if ((a[p1] == v && a[p2] < v) || (a[p2] == v && a[p1] < v)) {
            C++;
            if (a[p1] == v && a[p2] == v - 1) C_Vminus1++;
            if (a[p2] == v && a[p1] == v - 1) C_Vminus1++;
        } else {
            if (a[p1] == v - 1 && a[p2] == v - 1) {
                D_Vminus1++;
            } else if ((a[p1] == v - 1 && a[p2] < v - 1) || (a[p2] == v - 1 && a[p1] < v - 1)) {
                C_Vminus1_prime++;
            }
        }
    }
    vector<long long> ans(2 * n + 1, 0);
    if (D > 0) {
        long long S1 = compute_S(C, D);
        long long P_VV = S1 * modInverse(power(2, C + 1)) % MOD;
        for (int i = 1; i <= n; i++) {
            int p1 = 2 * i - 1;
            int p2 = 2 * i;
            if (a[p1] == v && a[p2] == v) {
                ans[p1] = (ans[p1] + P_VV) % MOD;
                ans[p2] = (ans[p2] + P_VV) % MOD;
            }
        }
    }
    if (C > 0) {
        long long S2 = compute_S(C - 1, D + 1);
        long long P_Vless = S2 * modInverse(power(2, C)) % MOD;
        for (int i = 1; i <= n; i++) {
            int p1 = 2 * i - 1;
            int p2 = 2 * i;
            if (a[p1] == v && a[p2] < v) {
                ans[p1] = (ans[p1] + P_Vless) % MOD;
            } else if (a[p2] == v && a[p1] < v) {
                ans[p2] = (ans[p2] + P_Vless) % MOD;
            }
        }
    }
    if (D == 0) {
        long long S3 = compute_S(C_Vminus1_prime, C + C_Vminus1 + D_Vminus1);
        long long P_case2_base = S3 * modInverse(power(2, C + C_Vminus1_prime)) % MOD;
        long long P_case2_Vminus1_less = 0;
        if (C_Vminus1_prime > 0) {
            long long S4 = compute_S(C_Vminus1_prime - 1, C + C_Vminus1 + D_Vminus1 + 1);
            P_case2_Vminus1_less = S4 * modInverse(power(2, C + C_Vminus1_prime)) % MOD;
        }
        for (int i = 1; i <= n; i++) {
            int p1 = 2 * i - 1;
            int p2 = 2 * i;
            if ((a[p1] == v && a[p2] < v) || (a[p2] == v && a[p1] < v)) {
                int p_v = (a[p1] == v) ? p1 : p2;
                int p_less = (a[p1] == v) ? p2 : p1;
                
                ans[p_v] = (ans[p_v] + P_case2_base) % MOD;
                if (a[p_less] == v - 1) {
                    ans[p_less] = (ans[p_less] + P_case2_base) % MOD;
                }
            } else {
                if (a[p1] == v - 1 && a[p2] == v - 1) {
                    long long P_VVminus1_match = P_case2_base * modInverse(2) % MOD;
                    ans[p1] = (ans[p1] + P_VVminus1_match) % MOD;
                    ans[p2] = (ans[p2] + P_VVminus1_match) % MOD;
                } else if (a[p1] == v - 1 && a[p2] < v - 1) {
                    ans[p1] = (ans[p1] + P_case2_Vminus1_less) % MOD;
                } else if (a[p2] == v - 1 && a[p1] < v - 1) {
                    ans[p2] = (ans[p2] + P_case2_Vminus1_less) % MOD;
                }
            }
        }
    }
    for (int i = 1; i <= 2 * n; i++) {
        cout << ans[i];
        if(i == 2*n) continue;
        else cout << " ";
    }
    cout << endl;
}