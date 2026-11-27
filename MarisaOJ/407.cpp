#include <bits/stdc++.h>
using namespace std;

int a[100][100]; 

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int dau = 0, cuoi = n - 1, trai = 0, phai = m - 1, val = 1;
    while (dau <= cuoi && trai <= phai) {
        for (int i = trai; i <= phai; ++i)
            a[dau][i] = val++;
        ++dau;
        for (int i = dau; i <= cuoi; ++i)
            a[i][phai] = val++;
        --phai;
        if (dau <= cuoi) {
            for (int i = phai; i >= trai; --i)
                a[cuoi][i] = val++;
            --cuoi;
        }
        if (trai <= phai) {
            for (int i = cuoi; i >= dau; --i)
                a[i][trai] = val++;
            ++trai;
        }
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j)
            cout << a[i][j] << " ";
        cout << '\n';
    }
}
