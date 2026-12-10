class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int m = words.size();
        int len = words[0].size();
        int total = m * len;

        if (n < total) return ans;

        unordered_map<string, int> need;
        for (string &word : words)
            need[word]++;

        for (int i = 0; i < len; i++) {
            unordered_map<string, int> seen;
            int left = i, count = 0;

            for (int right = i; right + len <= n; right += len) {
                string word = s.substr(right, len);

                if (need.count(word)) {
                    seen[word]++;
                    count++;

                    while (seen[word] > need[word]) {
                        string temp = s.substr(left, len);
                        seen[temp]--;
                        left += len;
                        count--;
                    }

                    if (count == m) {
                        ans.push_back(left);

                        string temp = s.substr(left, len);
                        seen[temp]--;
                        left += len;
                        count--;
                    }
                } else {
                    seen.clear();
                    count = 0;
                    left = right + len;
                }
            }
        }

        return ans;
    }
};