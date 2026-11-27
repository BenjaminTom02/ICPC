#include<bits/stdc++.h>
using namespace std;

// vd: thaphanoi(n-1, from, aux, to) -> chuyen n-1 dia từ from sang aux, cột to để chờ
void thaphanoi(int n, int from, int to, int aux){
    if(n == 0) return;
    thaphanoi(n-1, from, aux, to);
    cout << from << " " << to << endl;
    thaphanoi(n-1, aux, to, from);
}

int main(){
    int n; cin >> n;
    int k = (int)pow(2, n) - 1;
    cout << k << endl;
    thaphanoi(n, 1, 3, 2);
}