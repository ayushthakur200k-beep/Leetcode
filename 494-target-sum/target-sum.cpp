class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        unordered_map<int, int> dp;
        dp[0] = 1;

        for (int x : nums) {
            unordered_map<int, int> next;

            for (auto [s, cnt] : dp) {
                next[s + x] += cnt;
                next[s - x] += cnt;
            }

            dp = move(next);
        }

        return dp[target];
    }
};