#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    for (int i = 0; i+1 < s.size(); i++){  // i+1 la phan tu phia sau i, va de ko vuot qua string
    if (abs(s[i] - s[i + 1]) != 1){
        cout << "NO";
        return 0;
    }
}
    cout << "YES";
}