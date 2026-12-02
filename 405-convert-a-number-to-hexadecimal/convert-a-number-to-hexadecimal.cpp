class Solution {
public:
    string toHex(int num) {
        if (num == 0)
            return "0";

        unsigned int x = num;
        string digits = "0123456789abcdef";
        string ans;

        while (x > 0) {
            ans += digits[x % 16];
            x /= 16;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};