#include <bits/stdc++.h>
using namespace std;

struct NodeState {
    long long dist;
    int node;
    int used;
    bool operator<(const NodeState& other) const {
        return dist > other.dist; 
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, k;
    if (!(cin >> n >> m >> k)) {
        return 0;
    }
    vector<int> locked(n);
    for (int i = 0; i < n; ++i) cin >> locked[i];
    
    vector<vector<pair<int,int>>> adj(n);
    adj.reserve(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        int w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    int start, dest;
    cin >> start >> dest;
    
    const long long INF = (long long)4e18;
    vector<long long> dist((long long)n * (k + 1), INF);
    
    auto id = [&](int node, int used) -> long long {
        return (long long)node * (k + 1) + used;
    };
    
    int startUsed = locked[start];
    if (startUsed > k) {
        cout << -1 << "\n";
        return 0;
    }
    
    priority_queue<NodeState> pq;
    dist[id(start, startUsed)] = 0;
    pq.push({0, start, startUsed});
    
    while (!pq.empty()) {
        auto cur = pq.top(); pq.pop();
        if (cur.dist != dist[id(cur.node, cur.used)]) {
            continue;
        }
        if (cur.node == dest) {
            cout << cur.dist << "\n";
            return 0;
        }
        for (auto &edge : adj[cur.node]) {
            int v = edge.first;
            int w = edge.second;
            int nxt = cur.used + (locked[v] ? 1 : 0);
            if (nxt > k) {
                continue;
            }
            long long nd = cur.dist + w;
            long long &ref = dist[id(v, nxt)];
            if (nd < ref) {
                ref = nd;
                pq.push({nd, v, nxt});
            }
        }
    }
    
    long long ans = INF;
    for (int c = 0; c <= k; ++c) {
        ans = min(ans, dist[id(dest, c)]);
    }
    if (ans == INF) ans = -1;
    cout << ans << "\n";
    return 0;
}