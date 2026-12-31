class Solution {

    vector<vector<int>> preMap;
    vector<bool> visiting;

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        preMap = vector<vector<int>>(numCourses);
        visiting = vector<bool>(numCourses);
        
        for (auto p : prerequisites) {
            preMap[p[0]].push_back(p[1]);
        }

        for (int c = 0; c < numCourses; c++) {
            if (!dfs(c)) return false;
        }
        return true;
    }

    bool dfs(int c) {
        if (visiting[c]) return false;
        if (preMap[c].empty()) return true;
        visiting[c] = true;
        for (int pre : preMap[c]) {
            if (!dfs(pre)) return false;
        }
        visiting[c] = false;
        preMap[c].clear();
        return true;
    }
};
