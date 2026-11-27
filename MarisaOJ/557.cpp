#include <bits/stdc++.h>
using namespace std;

//số lượng tối đa các đoạn thẳng sao cho các đoạn thẳng đôi một không có điểm chung
struct segment{
    int l, r;
};

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    vector<segment> seg(n);
    for(int i=0; i<n; ++i)
    cin >> seg[i].l >> seg[i].r;
    sort(seg.begin(), seg.end(), [](segment a, segment b){
        return a.r < b.r;
    });
    int dem=0, last = -1e9;
    for(int i=0; i<n; ++i){
        if(seg[i].l > last){
            ++dem;
            last = seg[i].r;
        }
    }
    cout << dem;
}
