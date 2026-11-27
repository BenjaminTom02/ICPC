#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int n; cin >> n;
    int bia = n/28;
    int vo = bia;
    while(vo >= 3){
        int doi = vo/3;
        bia += doi;
        vo = vo % 3 + doi;
    }
    cout << bia;
}