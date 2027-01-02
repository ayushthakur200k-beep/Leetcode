class Solution {
public:
    int kInversePairs(int n, int k) {
        const int MOD = 1e9 + 7;

        if (k > n * (n - 1) / 2)
            return 0;

        vector<int> dp(k + 1, 0);
        dp[0] = 1;

        for (int i = 1; i <= n; i++) {
            vector<int> ndp(k + 1, 0);
            long long window = 0;

            for (int j = 0; j <= k; j++) {
                window += dp[j];

                if (j >= i)
                    window -= dp[j - i];

                window = (window % MOD + MOD) % MOD;
                ndp[j] = window;
            }

            dp = ndp;
        }

        return dp[k];
    }
};