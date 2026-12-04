#include <vector>
using namespace std;

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> visited(rooms.size(), false);
        dfs(0, rooms, visited);

        for (auto i : visited) {
            if (!i)
                return false;
        }
        return true;
    }
private:
    void dfs(int curr, const vector<vector<int>>& rooms, vector<bool>& visited) {
        visited[curr] = true;
        for (int next : rooms[curr]) {
            if (!visited[next])
                dfs(next, rooms, visited);
        }
    }
};