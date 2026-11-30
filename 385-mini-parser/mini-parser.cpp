class Solution {
public:
    NestedInteger deserialize(string s) {
        int i = 0;
        return solve(s, i);
    }

    NestedInteger solve(string& s, int& i) {
        if (s[i] != '[') {
            int num = 0;
            bool negative = false;

            if (s[i] == '-') {
                negative = true;
                i++;
            }

            while (i < s.size() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }

            if (negative)
                num = -num;

            return NestedInteger(num);
        }

        NestedInteger result;
        i++; // skip '['

        while (i < s.size() && s[i] != ']') {
            result.add(solve(s, i));

            if (s[i] == ',')
                i++;
        }

        i++; // skip ']'

        return result;
    }
};