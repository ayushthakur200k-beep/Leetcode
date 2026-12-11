class Solution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        unordered_set<string> dict(words.begin(), words.end());
        vector<string> ans;

        for (string &word : words) {
            dict.erase(word);

            int n = word.size();
            vector<int> dp(n + 1, 0);
            dp[0] = 1;

            for (int i = 1; i <= n; i++) {
                for (int j = 0; j < i; j++) {
                    if (dp[j] && dict.count(word.substr(j, i - j))) {
                        dp[i] = 1;
                        break;
                    }
                }
            }

            if (dp[n])
                ans.push_back(word);

            dict.insert(word);
        }

        return ans;
    }
};