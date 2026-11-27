#include<bits/stdc++.h>
using namespace std;

struct Node {
    long max_prefix;
    long max_suffix;
    long max_subarray;
    long total;
};

const int MAX = 2e5 + 5;
int a[MAX];
Node tree[4 * MAX];

Node merge(Node left, Node right) {
    Node res;
    res.total = left.total + right.total;
    res.max_prefix = max(left.max_prefix, left.total + right.max_prefix);
    res.max_suffix = max(right.max_suffix, right.total + left.max_suffix);
    res.max_subarray = max({left.max_subarray, right.max_subarray, left.max_suffix + right.max_prefix});
    return res;
}

void build(int node, int start, int end) {
    if (start == end) {
        tree[node].max_prefix = a[start];
        tree[node].max_suffix = a[start];
        tree[node].max_subarray = a[start];
        tree[node].total = a[start];
    } else {
        int mid = (start + end) / 2;
        build(2 * node, start, mid);
        build(2 * node + 1, mid + 1, end);
        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }
}

void update(int node, int start, int end, int pos, int val) {
    if (start == end) {
        a[pos] = val;
        tree[node].max_prefix = val;
        tree[node].max_suffix = val;
        tree[node].max_subarray = val;
        tree[node].total = val;
    } else {
        int mid = (start + end) / 2;
        if (pos <= mid) {
            update(2 * node, start, mid, pos, val);
        } else {
            update(2 * node + 1, mid + 1, end, pos, val);
        }
        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q; cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    build(1, 1, n);
    while (q--) {
        int p, v;
        cin >> p >> v;
        update(1, 1, n, p, v);
        cout << tree[1].max_subarray << "\n";
    }
}