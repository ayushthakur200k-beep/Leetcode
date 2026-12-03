class Solution {
public:
    bool canSplit(vector<int>& nums, int k, long long limit) {
        int parts = 1;
        long long sum = 0;

        for (int x : nums) {
            if (sum + x > limit) {
                parts++;
                sum = x;
            } else {
                sum += x;
            }
        }

        return parts <= k;
    }

    int splitArray(vector<int>& nums, int k) {
        long long left = 0, right = 0;

        for (int x : nums) {
            left = max(left, (long long)x);
            right += x;
        }

        while (left < right) {
            long long mid = left + (right - left) / 2;

            if (canSplit(nums, k, mid))
                right = mid;
            else
                left = mid + 1;
        }

        return left;
    }
};