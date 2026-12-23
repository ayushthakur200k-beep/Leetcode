class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n, false);

        function<void(int)> dfs = [&](int u) {
            visited[u] = true;

            for (int v = 0; v < n; v++) {
                if (isConnected[u][v] && !visited[v])
                    dfs(v);
            }
        };

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                ans++;
                dfs(i);
            }
        }

        return ans;
    }
};