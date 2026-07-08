#include <bits/stdc++.h>
using namespace std;
#define int long long  // Standard for competitive programming
using ll = long long;
const ll INF = (1LL << 62);
const int MAX_N = 2e5 + 5; // Common constraint for CP problems

/**
 * C - Ace's Pursuit of Blackbeard
 * Dijkstra's algorithm to find shortest paths from node 1,
 * then find the earliest time we can meet Blackbeard
 */
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, k;
    cin >> n >> m >> k;
    
    // Input validation
    if (n <= 0 || m < 0 || k <= 0 || n > MAX_N) {
        cout << -1 << '\n';
        return 0;
    }
    
    // Pre-allocate memory for adjacency list
    vector<vector<pair<int, ll>>> adj(n + 1);
    for (int i = 1; i <= n; ++i) {
        adj[i].reserve(10); // Most nodes typically have few edges
    }
    
    // Read edge information
    for (int i = 0; i < m; ++i) {
        int u, v; 
        ll t;
        cin >> u >> v >> t;
        
        // Input validation
        if (u < 1 || u > n || v < 1 || v > n || t < 0) continue;
        
        adj[u].emplace_back(v, t);
        adj[v].emplace_back(u, t);
    }
    
    // Read event information (Blackbeard sightings)
    vector<pair<int, ll>> events;
    events.reserve(k);
    for (int i = 0; i < k; ++i) {
        int u; 
        ll t;
        cin >> u >> t;
        
        // Input validation
        if (u < 1 || u > n || t < 0) continue;
        
        events.emplace_back(u, t);
    }
    
    // Dijkstra's algorithm for shortest paths
    vector<ll> dist(n + 1, INF);
    dist[1] = 0;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
    pq.push({0, 1});
    
    while (!pq.empty()) {
        auto [d, u] = pq.top(); 
        pq.pop();
        
        // Skip if we've found a better path already
        if (d > dist[u]) continue;
        
        // Process all edges from current node
        for (const auto& [v, w] : adj[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    
    // Find earliest time to catch Blackbeard
    ll ans = INF;
    for (const auto& [u, t] : events) {
        // We can catch Blackbeard if we can reach location u before or at time t
        if (dist[u] <= t) {
            ans = min(ans, t);
        }
    }
    
    // Output result
    if (ans == INF) {
        cout << -1 << '\n';
    } else {
        cout << ans << '\n';
    }
    
    return 0;
}
