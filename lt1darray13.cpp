#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int a[50000];
int main(){
	int n, dem = 0;;
    while(cin >> n){
        a[dem++] = n;
    }
    for(int i = dem-1; i >= 0; --i)
    cout << a[i] << " ";
}