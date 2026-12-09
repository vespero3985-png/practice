#include <vector>
using namespace std;

class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        // make an adjacency list
        vector<vector<pair<int, int>>> adj(n);
        for (int i = 0; i < n - 1; i++) {
            adj[connections[i][0]].push_back({ connections[i][1], 1 });
            adj[connections[i][1]].push_back({ connections[i][0], 0 });
        }
        // dfs
        vector<bool> visited(n, false);
        return dfs(0, adj, visited);
    }
private:
    int dfs(int x, const vector<vector<pair<int, int>>>& adj, vector<bool>& visited) {
        int change = 0;
        visited[x] = true;
        for (auto [nxt, cost]:  adj[x]) {
            if (!visited[nxt])
                change += dfs(nxt, adj, visited) + cost;
        }
        return change;
    }
};