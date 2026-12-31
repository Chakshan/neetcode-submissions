class Solution {
public:
    vector<vector<int>> adj;
    vector<bool> visiting;

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        adj.resize(numCourses);
        visiting.resize(numCourses);
        
        for (auto p : prerequisites) {
            adj[p[0]].push_back(p[1]);
        }

        for (int i = 0; i < numCourses; i++) {
            if (!dfs(i)) {
                return false;
            }
        }
        return true;
    }

    bool dfs(int crs) {
        if (visiting[crs]) return false;
        if (adj[crs].empty()) return true;
        visiting[crs] = true;
        for (int pre : adj[crs]) {
            if (!dfs(pre)) return false;
        }

        visiting[crs] = false;
        adj[crs].clear();
        return true;
    }
};
