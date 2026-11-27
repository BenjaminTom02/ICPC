#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    int maxx = INT_MIN, count = 0, pos = -1;
    for(int i = 0; i < n; ++i){     // tim gtln va so lan xuat hien
        if(a[i] > maxx){
            maxx = a[i];
            count = 1;
            pos = i;
        } else if(a[i] == maxx) count++;
    }
    if (count != 1){        // nhieu hon 1 dinh thi sai
        cout << "NO\n";
        return 0;
    }
    for(int i = 0; i < pos; ++i){
        if(a[i] >= a[i+1]){
            cout << "NO\n";
            return 0;
        }
    }
    for(int i = pos; i < n - 1; ++i){
        if(a[i] <= a[i+1]){
            cout << "NO\n";
            return 0;
        }
    }
    cout << "YES\n";
}
