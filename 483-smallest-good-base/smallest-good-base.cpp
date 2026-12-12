class Solution {
public:
    int check(long long base, int m, long long n) {
        __int128 sum = 1;
        __int128 power = 1;

        for (int i = 1; i < m; i++) {
            power *= base;
            sum += power;

            if (sum > n)
                return 1;
        }

        if (sum == n) return 0;
        return -1;
    }

    string smallestGoodBase(string n) {
        long long num = stoll(n);

        for (int m = 60; m >= 2; m--) {
            long long low = 2, high = num - 1;

            while (low <= high) {
                long long mid = low + (high - low) / 2;

                int result = check(mid, m, num);

                if (result == 0)
                    return to_string(mid);

                if (result < 0)
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }

        return to_string(num - 1);
    }
};