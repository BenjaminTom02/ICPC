#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int even(ll n) {
    if (n == 0) return 1; 
    int cnt = 0;
    while (n > 0) {
        int d = n % 10;
        if (d % 2 == 0) cnt++;
        n /= 10;
    }
    return cnt;
}

int odd(ll n) {
    if (n == 0) return 0;
    int cnt = 0;
    while (n > 0) {
        int d = n % 10;
        if (d % 2 != 0) cnt++;
        n /= 10;
    }
    return cnt;
}

bool cmp1(ll a, ll b){
    int ea = even(a), eb = even(b);
    if (ea != eb) return ea < eb;  
    return a < b; 
}

bool cmp2(ll a, ll b) {
    int oa = odd(a), ob = odd(b);
    return oa < ob;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    vector<long long> b = a;
    sort(b.begin(), b.end(), cmp1);
    vector<long long> c = a;
    stable_sort(c.begin(), c.end(), cmp2);
    for (auto x : b) cout << x << " ";
    cout << "\n";
    for (auto x : c) cout << x << " ";
    cout << "\n";
}