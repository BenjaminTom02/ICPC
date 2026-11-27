#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    int a[105][105];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];
    int top = 0, bot = n-1, l = 0, r = m-1;
    while(top <= bot && l <=r){
        for(int j = l; j <= r; ++j)
        cout << a[top][j] << " ";
        top++;
        for(int i = top; i <= bot; ++i)
        cout << a[i][r] << " ";
        r--;
        if(top <= bot){
            for(int j = r; j >= l; --j)
            cout << a[bot][j] << " ";
            bot--;
        }
        if(l <= r){
            for(int i = bot; i >= top; --i)
            cout << a[i][l] << " ";
            ++l;
        }
    }
}
