#include <bits/stdc++.h>
using namespace std;
const int64_t INF = 1E9 + 7;

struct Edge {
    int to;
    int cap;
    int flow;
    int64_t cost;
    int rev;
};

struct MinCostMaxFlow {
    int n;
    vector<vector<Edge>> adj;
    vector<int64_t> potential;
    MinCostMaxFlow(int n) : n(n), adj(n), potential(n, 0) {}
    void add_edge(int from, int to, int cap, int64_t cost) {
        adj[from].push_back({to, cap, 0, cost, (int)adj[to].size()});
        adj[to].push_back({from, 0, 0, -cost, (int)adj[from].size() - 1});
    }
    vector<pair<int, int64_t>> slope(int s, int t) {
        vector<pair<int, int64_t>> res;
        int flow = 0;
        int64_t cost = 0;
        res.push_back({flow, cost});
        fill(potential.begin(), potential.end(), 0);
        while (true) {
            vector<int64_t> dist(n, numeric_limits<int64_t>::max());
            vector<int> parent_node(n, -1);
            vector<int> parent_edge(n, -1);
            priority_queue<pair<int64_t, int>, vector<pair<int64_t, int>>, greater<pair<int64_t, int>>> pq;
            dist[s] = 0;
            pq.push({0, s});
            while (!pq.empty()) {
                auto [d, u] = pq.top();
                pq.pop();
                if (d > dist[u]) continue;
                for (int i = 0; i < (int)adj[u].size(); i++) {
                    auto &e = adj[u][i];
                    if (e.cap - e.flow > 0) {
                        int64_t next_dist = dist[u] + e.cost + potential[u] - potential[e.to];
                        if (next_dist < dist[e.to]) {
                            dist[e.to] = next_dist;
                            parent_node[e.to] = u;
                            parent_edge[e.to] = i;
                            pq.push({dist[e.to], e.to});
                        }
                    }
                }
            }
            if (dist[t] == numeric_limits<int64_t>::max()) break;
            for (int i = 0; i < n; i++) {
                if (dist[i] != numeric_limits<int64_t>::max()) {
                    potential[i] += dist[i];
                }
            }
            int push = 1;
            int curr = t;
            while (curr != s) {
                int p = parent_node[curr];
                int idx = parent_edge[curr];
                push = min(push, adj[p][idx].cap - adj[p][idx].flow);
                curr = p;
            }
            curr = t;
            while (curr != s) {
                int p = parent_node[curr];
                int idx = parent_edge[curr];
                adj[p][idx].flow += push;
                adj[adj[p][idx].to][adj[p][idx].rev].flow -= push;
                cost += push * adj[p][idx].cost;
                curr = p;
            }
            flow += push;
            res.push_back({flow, cost});
        }
        return res;
    }
};

void sol() {
    int m, n; cin >> m >> n;
    vector<vector<int>> a(m, vector<int>(n));
    int64_t sum = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            sum += a[i][j];
        }
    }
    int H = m * n + 1;
    auto zer = [&](int t) { return (t + 1) * H - 1; };
    auto node = [&](int i, int j, int t) {
        if (t == 0) {
            return i == 0 || i == m ? zer(0) : i * n + j;
        } else {
            return j == 0 || j == n ? zer(1) : H + i * n + j;
        }
    };
    vector<int64_t> mi(2 * H, INF);
    vector<vector<pair<int, int64_t>>> adj(2 * H);
    auto add_edge = [&](int u, int v, int64_t w) {
        adj[u].push_back({v, w});
        mi[u] = min(mi[u], w);
        mi[v] = min(mi[v], w);
    };
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            for (int di = 0; di < 2; di++) {
                for (int dj = 0; dj < 2; dj++) {
                    add_edge(node(i + di, j, 0), node(i, j + dj, 1), a[i][j]);
                }
            }
        }
    }
    add_edge(zer(0), zer(1), 0);
    int s = 2 * H, t = 2 * H + 1;
    MinCostMaxFlow mf(t + 1);
    for (int i = 0; i < 2 * H; i++) {
        if (mi[i] == INF) {
            continue;
        }
        sum -= mi[i];
        if (i < H) {
            mf.add_edge(s, i, 1, 0);
        } else {
            mf.add_edge(i, t, 1, 0);
        }
    }
    for (int u = 0; u < H; u++) {
        for (auto [v, w] : adj[u]) {
            int64_t nw = mi[u] + mi[v] - w;
            mf.add_edge(u, v, 1, INF - max<int64_t>(0, nw));
        }
    }
    auto sl = mf.slope(s, t);
    int64_t bst_cost = 0;
    for (auto [f, c] : sl) {
        bst_cost = max<int64_t>(bst_cost, 1LL * INF * f - c);
    }
    cout << sum + bst_cost << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        sol();
    }
}