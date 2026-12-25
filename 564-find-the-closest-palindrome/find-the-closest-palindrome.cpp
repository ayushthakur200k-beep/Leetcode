class Solution {
public:
    string nearestPalindromic(string n) {
        long long num = stoll(n);
        int len = n.size();

        set<long long> candidates;

        candidates.insert((long long)pow(10, len - 1) - 1);
        candidates.insert((long long)pow(10, len) + 1);

        long long prefix = stoll(n.substr(0, (len + 1) / 2));

        for (long long p = prefix - 1; p <= prefix + 1; p++) {
            if (p < 0) continue;

            string left = to_string(p);
            string right = left.substr(0, len / 2);
            reverse(right.begin(), right.end());

            candidates.insert(stoll(left + right));
        }

        candidates.erase(num);

        long long ans = -1;

        for (long long x : candidates) {
            if (ans == -1 ||
                abs(x - num) < abs(ans - num) ||
                (abs(x - num) == abs(ans - num) && x < ans)) {
                ans = x;
            }
        }

        return to_string(ans);
    }
};