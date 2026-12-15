class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";

        bool neg = num < 0;
        long long x = abs((long long)num);

        string ans;

        while (x > 0) {
            ans += to_string(x % 7);
            x /= 7;
        }

        if (neg) ans += '-';

        reverse(ans.begin(), ans.end());

        return ans;
    }
};