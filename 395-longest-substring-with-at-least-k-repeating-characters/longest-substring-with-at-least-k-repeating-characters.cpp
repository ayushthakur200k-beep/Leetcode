class Solution {
public:
    int longestSubstring(string s, int k) {
        int n = s.size();
        int ans = 0;

        for (int unique = 1; unique <= 26; unique++) {
            vector<int> freq(26, 0);

            int left = 0;
            int right = 0;
            int distinct = 0;
            int atLeastK = 0;

            while (right < n) {
                int x = s[right] - 'a';

                if (freq[x] == 0)
                    distinct++;

                freq[x]++;

                if (freq[x] == k)
                    atLeastK++;

                right++;

                while (distinct > unique) {
                    int y = s[left] - 'a';

                    if (freq[y] == k)
                        atLeastK--;

                    freq[y]--;

                    if (freq[y] == 0)
                        distinct--;

                    left++;
                }

                if (distinct == unique && atLeastK == unique)
                    ans = max(ans, right - left);
            }
        }

        return ans;
    }
};