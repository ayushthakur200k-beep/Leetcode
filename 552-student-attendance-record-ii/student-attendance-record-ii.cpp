class Solution {
public:
    int checkRecord(int n) {
        const int MOD = 1e9 + 7;
        long long dp[2][3] = {};
        dp[0][0] = 1;

        for (int i = 0; i < n; i++) {
            long long ndp[2][3] = {};

            for (int a = 0; a <= 1; a++) {
                for (int l = 0; l <= 2; l++) {
                    ndp[a][0] = (ndp[a][0] + dp[a][l]) % MOD;

                    if (a == 0)
                        ndp[1][0] = (ndp[1][0] + dp[a][l]) % MOD;

                    if (l < 2)
                        ndp[a][l + 1] = (ndp[a][l + 1] + dp[a][l]) % MOD;
                }
            }

            memcpy(dp, ndp, sizeof(dp));
        }

        long long ans = 0;

        for (int a = 0; a <= 1; a++)
            for (int l = 0; l <= 2; l++)
                ans = (ans + dp[a][l]) % MOD;

        return ans;
    }
};