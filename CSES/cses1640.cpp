#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, x; cin >> n >> x;
    vector<pair<int, int>> a(n);
    for(int i = 0; i < n; ++i){
        cin >> a[i].first;
        a[i].second = i+1;
    }
    sort(a.begin(), a.end());               // dung 2 con tro thi mang phai dc sap xep
    int l = 0, r = n-1;
    while(l < r){
        int sum = a[l].first + a[r].first;
        if(sum == x){
            cout << a[l].second << " " << a[r].second << endl;
            return 0;
        }
        else if(sum < x) ++l;
        else --r;
    }
    cout << "IMPOSSIBLE\n";
}