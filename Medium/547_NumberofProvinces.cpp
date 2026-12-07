#include <vector>
using namespace std;

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size(), ans = 0;
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                // cout << "Start from " << i << endl;
                dfs(i, isConnected, visited);
                ans++;
            }
        }
        return ans;
    }
private:
    void dfs(int x, const vector<vector<int>>& isConnected, vector<bool>& visited) {
        visited[x] = true;
        for (int i = 0; i < isConnected.size(); i++) {
            if (!visited[i] && isConnected[x][i]) {
                // cout << "next : " << i << endl;
                dfs(i, isConnected, visited);
            }
        }
    }
};