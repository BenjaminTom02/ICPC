#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int a, b, c, d, e, f, g; cin >> a >> b >> c >> d >> e >> f >> g;
        vector<int> z = {a, b, c, d, e, f, g};
        sort(z.begin(), z.end());
        int sum = 0;
        for(int i = 0; i < 6; ++i) sum += (-z[i]);
        sum += z[6];
        cout << sum << endl;
    }
}