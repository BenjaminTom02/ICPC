#include<bits/stdc++.h>
using namespace std;
using ll = long long;

struct Oi{
    int x, y;
};

bool compare(Oi &a, Oi &b){
    return a.x < b.x;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<Oi> diem(n);
    for(int i = 0; i < n; ++i) cin >> diem[i].x >> diem[i].y;
    sort(diem.begin(), diem.end(), compare);
    int dem = 0, minn = 1e9;
    for(int i = 0; i < n; ++i){
        if(diem[i].y < minn) ++dem;
        minn = min(minn, diem[i].y);
    }
    cout << dem << endl;
}