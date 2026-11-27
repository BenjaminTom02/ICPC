#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 500005;

void sol() {
    int n; cin >> n;
    vector<int> l(2 * n, -1), r(2 * n, -1);
    stack<int> st;
    st.push(1);
    int last_f = 1;
    int id = n + 1; 
    for (int i = 2; i <= n; ++i) {
        cout << "? 1 " << i << endl;
        int f; cin >> f;
        st.push(i);
        int merges_needed = last_f + 1 - f;
        for (int k = 1; k <= merges_needed; ++k) {
            int right_child = st.top(); 
            st.pop();
            int left_child = st.top(); 
            st.pop();
            r[id] = right_child;
            l[id] = left_child;
            st.push(id++);
        }
        last_f = f;
    }
    cout << "!";
    for (int i = n + 1; i < 2 * n; ++i) cout << " " << l[i] << " " << r[i];
    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(false); 
    int t; cin >> t;
    while(t--){
        sol();
    }
}