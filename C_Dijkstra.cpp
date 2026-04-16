#include <bits/stdc++.h>
using namespace std;

#define int long long
const int inf = 1e18;
typedef pair<int, int> p;

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> adj(n + 1);

    for(int i = 0; i < m; i++) {
        int a, b, w;
        cin >> a >> b >> w;

        adj[a].push_back({b, w});
        adj[b].push_back({a, w});
    }

    vector<int> dist(n + 1, inf);
    vector<int> parent(n + 1, -1);

    priority_queue<p, vector<p>, greater<p>> pq;

    dist[1] = 0;
    pq.push({0, 1});

    while(!pq.empty()) {
        auto [d, node] = pq.top();
        pq.pop();

        if(d > dist[node]) continue;

        for(auto [next, wt] : adj[node]) {
            if(dist[next] > d + wt) {
                dist[next] = d + wt;
                parent[next] = node;
                pq.push({dist[next], next});
            }
        }
    }

    if(dist[n] == inf) {
        cout << -1 << "\n";
        return 0;
    }

    vector<int> path;
    for(int v = n; v != -1; v = parent[v]) {
        path.push_back(v);
    }

    reverse(path.begin(), path.end());

    for(int v : path) {
        cout << v << " ";
    }

    cout << "\n";

    return 0;
}
