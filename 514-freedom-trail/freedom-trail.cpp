
class Solution {
public:
    int findRotateSteps(string ring, string key) {
        int n = ring.size();

        vector<int> dp(n, 1e9);
        dp[0] = 0;

        for (char c : key) {
            vector<int> ndp(n, 1e9);

            for (int i = 0; i < n; i++) {
                if (dp[i] == 1e9) continue;

                for (int j = 0; j < n; j++) {
                    if (ring[j] == c) {
                        int diff = abs(i - j);
                        int steps = min(diff, n - diff);

                        ndp[j] = min(ndp[j], dp[i] + steps + 1);
                    }
                }
            }

            dp = ndp;
        }

        return *min_element(dp.begin(), dp.end());
    }
};
