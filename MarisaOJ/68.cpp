#include <bits/stdc++.h>
using namespace std;

// sap xep diem
// cot x tang dan, cot y tang dan, cot z tang dan
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    vector<tuple<int, int, int>> points(n);
    for (int i = 0; i < n; ++i) {
        int x, y, z;
        cin >> x >> y >> z;
        points[i] = {x, y, z};
    }
    sort(points.begin(), points.end());  
    for (const auto& [x, y, z] : points)
    cout << x << ' ' << y << ' ' << z << '\n';
}
