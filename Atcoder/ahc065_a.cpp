#include<bits/stdc++.h>
using namespace std;
const int N = 20;

struct Move { int m, d; };
struct Belt {
    vector<pair<int, int>> cells;
};

struct MoveList {
    Move moves[16];
    int count = 0;
    void push_back(Move mv) { moves[count++] = mv; }
};

struct UndoInfo {
    int m;
    int head_target;
    int old_exit_val;
    int old_cells[40];
    int num_cells;
};

struct SimState {
    int grid[N][N];
    pair<int, int> box_pos[N * N];
    int head_target;
};

vector<Belt> belts;
vector<vector<vector<int>>> belt_cell_index;
vector<vector<int>> dist_to_exit;

UndoInfo apply_with_undo(SimState& state, int m, int d) {
    UndoInfo info;
    info.m = m;
    info.head_target = state.head_target;
    info.old_exit_val = state.grid[0][10];
    const auto& c = belts[m].cells;
    int len = c.size();
    info.num_cells = len;
    for (int i = 0; i < len; ++i) {
        info.old_cells[i] = state.grid[c[i].first][c[i].second];
    }
    for (int i = 0; i < len; ++i) {
        int next_idx = (i + d + len) % len;
        int box_id = info.old_cells[i];
        state.grid[c[next_idx].first][c[next_idx].second] = box_id;
        if (box_id != -1) state.box_pos[box_id] = c[next_idx];
    }
    if (state.head_target < N * N && state.grid[0][10] == state.head_target) {
        state.grid[0][10] = -1;
        state.head_target++;
    }
    return info;
}

void undo(SimState& state, const UndoInfo& info) {
    state.head_target = info.head_target;
    state.grid[0][10] = info.old_exit_val;
    const auto& c = belts[info.m].cells;
    int len = info.num_cells;
    for (int i = 0; i < len; ++i) {
        int box_id = info.old_cells[i];
        state.grid[c[i].first][c[i].second] = box_id;
        if (box_id != -1) state.box_pos[box_id] = c[i];
    }
}

long long evaluate(const SimState& state) {
    long long score = -100000000000LL * state.head_target; 
    long long weight = 10000000LL;
    int targets_to_check = 4;
    for (int i = 0; i < targets_to_check; ++i) {
        int t = state.head_target + i;
        if (t >= N * N) break;
        pair<int, int> pos = state.box_pos[t];
        score += weight * dist_to_exit[pos.first][pos.second];
        weight /= 20; 
    }
    return score;
}

MoveList get_candidates(const SimState& state) {
    MoveList cands;
    bool belt_added[40] = {false};
    int targets_to_check = 4;
    for (int i = 0; i < targets_to_check; ++i) {
        int t = state.head_target + i;
        if (t >= N * N) break;
        pair<int, int> pos = state.box_pos[t];
        for (int m = 0; m < belts.size(); ++m) {
            if (!belt_added[m] && belt_cell_index[m][pos.first][pos.second] != -1) {
                belt_added[m] = true;
                cands.push_back({m, 1});
                cands.push_back({m, -1});
            }
        }
    }
    return cands;
}

long long best_search_score;
Move best_first_move;

void dfs(int depth, const int max_depth, SimState& state, int first_m, int first_d) {
    if (depth == max_depth) {
        long long score = evaluate(state);
        if (score < best_search_score) {
            best_search_score = score;
            best_first_move = {first_m, first_d};
        }
        return;
    }
    MoveList cands = get_candidates(state);
    if (cands.count == 0) {
        long long score = evaluate(state);
        if (score < best_search_score) {
            best_search_score = score;
            best_first_move = {first_m, first_d};
        }
        return;
    }
    for (int i = 0; i < cands.count; ++i) {
        Move mv = cands.moves[i];
        UndoInfo uinfo = apply_with_undo(state, mv.m, mv.d);
        dfs(depth + 1, max_depth, state, 
            (depth == 0) ? mv.m : first_m, 
            (depth == 0) ? mv.d : first_d);
            
        undo(state, uinfo);
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int dummy; cin >> dummy;
    SimState state;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> state.grid[i][j];
            if (state.grid[i][j] != -1) {
                state.box_pos[state.grid[i][j]] = {i, j};
            }
        }
    }
    for (int i = 0; i < N; i += 2) {
        Belt b;
        for (int j = 0; j < N; ++j) b.cells.push_back({i, j});
        for (int j = N - 1; j >= 0; --j) b.cells.push_back({i + 1, j});
        belts.push_back(b);
    }
    for (int j = 0; j < N; j += 2) {
        Belt b;
        for (int i = 0; i < N; ++i) b.cells.push_back({i, j});
        for (int i = N - 1; i >= 0; --i) b.cells.push_back({i, j + 1});
        belts.push_back(b);
    }
    struct Edge { int nr, nc, belt, dir; };
    vector<vector<vector<Edge>>> adj(N, vector<vector<Edge>>(N));
    belt_cell_index.assign(belts.size(), vector<vector<int>>(N, vector<int>(N, -1)));
    for (int m = 0; m < belts.size(); ++m) {
        const auto& cells = belts[m].cells;
        int len = cells.size();
        for (int i = 0; i < len; ++i) {
            auto u = cells[i];
            auto v_cw = cells[(i + 1) % len];
            auto v_ccw = cells[(i - 1 + len) % len];
            adj[u.first][u.second].push_back({v_cw.first, v_cw.second, m, 1});
            adj[u.first][u.second].push_back({v_ccw.first, v_ccw.second, m, -1});
            belt_cell_index[m][u.first][u.second] = i;
        }
    }
    dist_to_exit.assign(N, vector<int>(N, -1));
    queue<pair<int, int>> q;
    q.push({0, 10});
    dist_to_exit[0][10] = 0;
    while(!q.empty()) {
        auto [r, c] = q.front(); q.pop();
        for (auto& edge : adj[r][c]) {
            if (dist_to_exit[edge.nr][edge.nc] == -1) {
                dist_to_exit[edge.nr][edge.nc] = dist_to_exit[r][c] + 1;
                q.push({edge.nr, edge.nc});
            }
        }
    }
    state.head_target = 0;
    while (state.head_target < N * N && state.grid[0][10] == state.head_target) {
        state.grid[0][10] = -1;
        state.head_target++;
    }
    vector<Move> history;
    history.reserve(100000);
    while (state.head_target < N * N && history.size() < 100000) {
        best_search_score = 4000000000000000000LL; 
        best_first_move = {-1, 0};
        int depth_limit = 3; 
        dfs(0, depth_limit, state, -1, 0);
        if (best_first_move.m != -1) {
            apply_with_undo(state, best_first_move.m, best_first_move.d);
            history.push_back(best_first_move);
        } else {
            break; 
        }
    }
    cout << belts.size() << "\n";
    for (const auto& b : belts) {
        cout << b.cells.size();
        for (const auto& p : b.cells) cout << " " << p.first << " " << p.second;
        cout << "\n";
    }
    cout << history.size() << "\n";
    for (const auto& op : history) cout << op.m << " " << op.d << "\n";
}