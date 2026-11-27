#include<bits/stdc++.h>

using namespace std;

int main(){
    int n; cin >> n;
    int a[n]; 
    int maxx = INT_MIN, id = 0;
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < n; ++i){
        if(a[i] > maxx){
            maxx= a[i];
            id = i;
        }
    }
    cout << "Giá trị lớn nhất của dãy A: "<<maxx <<endl << "Chỉ số là: " << id;
}
// lqdoj