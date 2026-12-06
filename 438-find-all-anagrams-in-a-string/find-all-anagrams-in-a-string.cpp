class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        int n = s.size();
        int m = p.size();

        if (m > n)
            return ans;

        vector<int> need(26, 0);
        vector<int> window(26, 0);

        for (char c : p)
            need[c - 'a']++;

        for (int i = 0; i < n; i++) {
            window[s[i] - 'a']++;

            if (i >= m)
                window[s[i - m] - 'a']--;

            if (window == need)
                ans.push_back(i - m + 1);
        }

        return ans;
    }
};