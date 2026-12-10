class Solution {
public:
    vector<int> dp;

    bool solve(int mask, int total, int maxChoosableInteger) {
        if (dp[mask] != -1)
            return dp[mask];

        for (int i = 1; i <= maxChoosableInteger; i++) {
            int bit = 1 << (i - 1);

            if (mask & bit)
                continue;

            if (i >= total || !solve(mask | bit, total - i, maxChoosableInteger))
                return dp[mask] = 1;
        }

        return dp[mask] = 0;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        if (desiredTotal <= 0)
            return true;

        int sum = maxChoosableInteger * (maxChoosableInteger + 1) / 2;

        if (sum < desiredTotal)
            return false;

        if (sum == desiredTotal)
            return maxChoosableInteger % 2 == 1;

        dp.assign(1 << maxChoosableInteger, -1);

        return solve(0, desiredTotal, maxChoosableInteger);
    }
};