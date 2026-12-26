class Solution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        const int MOD = 1e9 + 7;

        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[startRow][startColumn] = 1;

        int ans = 0;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int step = 1; step <= maxMove; step++) {
            vector<vector<int>> next(m, vector<int>(n, 0));

            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    if (dp[i][j] == 0) continue;

                    for (int k = 0; k < 4; k++) {
                        int x = i + dx[k];
                        int y = j + dy[k];

                        if (x < 0 || x >= m || y < 0 || y >= n) {
                            ans = (ans + dp[i][j]) % MOD;
                        } else {
                            next[x][y] = (next[x][y] + dp[i][j]) % MOD;
                        }
                    }
                }
            }

            dp = next;
        }

        return ans;
    }
};