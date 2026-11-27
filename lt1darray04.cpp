#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

void nhap(int a[], int n){
	for(int i =0; i < n; ++i) cin >> a[i];
}

void inn(int a[], int n){
	for(int i=0; i < n; ++i) cout << a[i] << " ";
}

void thaydoi(int a[], int n){
	for(int i = 0; i< n; ++i) a[i] *= 2;
}

int main() {
	int n, a[1000]; cin >> n;
	nhap(a, n);
    thaydoi(a, n);
    inn(a, n);
}