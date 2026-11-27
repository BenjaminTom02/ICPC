#include <bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
};

// Hàm so sánh
bool cmp(const Point &a, const Point &b) {
    long long da = 1LL * a.x * a.x + 1LL * a.y * a.y;
    long long db = 1LL * b.x * b.x + 1LL * b.y * b.y;

    if (da != db) return da < db;       // khoảng cách tăng dần
    if (a.x != b.x) return a.x < b.x;   // hoành độ tăng dần
    return a.y < b.y;                   // tung độ tăng dần
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<Point> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i].x >> a[i].y;

    sort(a.begin(), a.end(), cmp);

    for (auto &p : a)
        cout << p.x << " " << p.y << "\n";
}
