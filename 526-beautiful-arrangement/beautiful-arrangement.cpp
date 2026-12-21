class Solution {
public:
    int countArrangement(int n) {
        vector<bool> used(n + 1, false);

        function<int(int)> solve = [&](int pos) {
            if (pos > n)
                return 1;

            int ans = 0;

            for (int i = 1; i <= n; i++) {
                if (!used[i] && (i % pos == 0 || pos % i == 0)) {
                    used[i] = true;
                    ans += solve(pos + 1);
                    used[i] = false;
                }
            }

            return ans;
        };

        return solve(1);
    }
};