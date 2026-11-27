#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

void merge(int a[], int l, int mid, int r){
	int n1 = mid-l+1;
	int n2 = r - mid;
	int aa[1005], bb[1005];
	for(int i = 0; i < n1; ++i) aa[i] = a[l+i];
	for(int i = 0; i < n2; ++i) bb[i] = a[mid+1+i];
	int i = 0, j = 0, k = l;
	while(i < n1 && j < n2){
	    if(aa[i] <= bb[j]) a[k++] = aa[i++];
		else a[k++] = bb[j++];
	}
    while (i < n1) a[k++] = aa[i++];
    while (j < n2) a[k++] = bb[j++];
}

void mergesort(int a[], int l, int r){
	if(l >= r) return;
	int mid = (l+r)/2;
	mergesort(a, l, mid);
	mergesort(a, mid+1, r);
	merge(a, l, mid, r);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
    int a[n];
	for(int i =0; i < n; ++i) cin >> a[i];
	mergesort(a, 0, n-1);
	for (int i = 0; i < n; i++) cout << a[i] << " ";
}
