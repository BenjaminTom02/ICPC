#include<bits/stdc++.h>
using namespace std;

// thoi diem ket thuc cang som thi cang xem dc nhieu phim
int main(){
    int n; cin >> n;
    vector<pair<int, int>> v;
    while(n--){
        int a, b; cin >> a >> b;
        v.push_back({b, a});
    }
    sort(v.begin(), v.end());
    int dem = 0, end = 0;
    for(auto x : v){
        if(x.second >= end){
            dem++;
            end = x.first;
        }
    }
    cout << dem;
}