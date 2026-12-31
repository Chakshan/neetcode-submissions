class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n, vector<int>());
        for (auto e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);
        vector<int> parent(n, -1);

        vector<int> s;
        s.push_back(0);
        while (s.size() > 0) {
            int i = s.back(); s.pop_back();
            visited[i] = true;
            for (int nei : adj[i]) {
                if (nei == parent[i]) continue;
                if (visited[nei]) return false;
                parent[nei] = i;
                s.push_back(nei);
            }
        }

        for (int i = 0; i < n; i++) {
            if (!visited[i]) return false;
        }
        return true;
    }
};
