class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        using T = tuple<int, int, int>;

        priority_queue<T, vector<T>, greater<T>> pq;

        int k = nums.size();
        int mx = INT_MIN;

        for (int i = 0; i < k; i++) {
            pq.push({nums[i][0], i, 0});
            mx = max(mx, nums[i][0]);
        }

        int bestL = 0, bestR = INT_MAX;

        while (pq.size() == k) {
            auto [mn, row, col] = pq.top();
            pq.pop();

            if (mx - mn < bestR - bestL) {
                bestL = mn;
                bestR = mx;
            }

            if (col + 1 == nums[row].size())
                break;

            int next = nums[row][col + 1];

            pq.push({next, row, col + 1});
            mx = max(mx, next);
        }

        return {bestL, bestR};
    }
};