#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int s, t, u, v; cin >> s >> t >> u >> v;
    s--; t--; u--; v--;
    int a[105][105];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];
    int top = 0, bot = n-1, l = 0, r = m-1;
    bool start = false;
    ll sum = 0;
    while(top <= bot && l <= r){
        for (int j = l; j <= r; j++) {
            if (top == s && j == t) start = true;
            if (start) sum += a[top][j];
            if (top == u && j == v) { cout << sum; return 0; }
        }
        top++;
        for (int i = top; i <= bot; i++) {
            if (i == s && r == t) start = true;
            if (start) sum += a[i][r];
            if (i == u && r == v) { cout << sum; return 0; }
        }
        r--;
        if (top <= bot) {
            for (int j = r; j >= l; j--) {
                if (bot == s && j == t) start = true;
                if (start) sum += a[bot][j];
                if (bot == u && j == v) { cout << sum; return 0; }
            }
            bot--;
        }
        if (l<= r) {
            for (int i = bot; i >= top; i--) {
                if (i == s && l== t) start = true;
                if (start) sum += a[i][l];
                if (i == u && l == v) { cout << sum; return 0; }
            }
            l++;
        }
    }
}
