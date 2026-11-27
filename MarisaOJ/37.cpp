#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a[n];
    for(int i=0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    int* last = unique(a, a+n);     // loai bo cac phan tu trung nhau
    for(int* it = a; it <last; ++it) cout << *it << " ";   // a[0] -> last-1
}
// cach 2: dung set