#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> v = {1, 2, 3, 4, 5, 6};

    vector<int>::iterator it = v.begin(); // 1

    for(it = v.begin(); it != v.end(); ++it)
    cout << *it << " ";
    cout << endl;

    vector<int>::reverse_iterator rit = v.rbegin(); // 6
    *rit += 2;

    cout << v.front() << endl;
    cout << v.back() << endl;
}
// iterator chuc nang giong nhu con tro