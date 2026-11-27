#include <bits/stdc++.h>
using namespace std;

// tap con co do dai k
int n, k;
vector<int> dem;
void quaylui(int dau){
    if(dem.size() == k){                   // da chon du k phan tu
        for(auto x : dem) cout << x << " ";
        cout << endl;
        return;
    }
    for(int i=dau; i<=n; ++i){             
        dem.push_back(i);                  // chon i
        quaylui(i+1);                      // chon tiep tu i+1 tro di
        dem.pop_back();                    
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>k;
    quaylui(1);
}
