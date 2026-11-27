#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; 
    while(cin >> n && n != 0){
        cout << (n*(n+1)/2) * (n*(n+1)/2) << endl;
    }
    
}
