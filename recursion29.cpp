#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

void hanoi(int n, int a, int b, int c){
	if(n == 1){
        cout << a << " " << c << endl;
		return;
	}
	hanoi(n-1, a, c, b);
	cout << a << " " << c << endl;
	hanoi(n-1, b, a, c);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
    cout << (int)pow(2, n) - 1 << endl;
    hanoi(n, 1, 2, 3);
}
