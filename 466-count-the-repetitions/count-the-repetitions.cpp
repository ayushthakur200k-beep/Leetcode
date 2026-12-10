class Solution {
public:
    int getMaxRepetitions(string s1, int n1, string s2, int n2) {
        if (n1 == 0)
            return 0;

        int n = s1.size(), m = s2.size();
        vector<int> repeatCount(n1 + 1, 0);
        vector<int> nextIndex(n1 + 1, 0);

        int j = 0, count = 0;

        for (int i = 1; i <= n1; i++) {
            for (char c : s1) {
                if (c == s2[j]) {
                    j++;
                    if (j == m) {
                        j = 0;
                        count++;
                    }
                }
            }

            repeatCount[i] = count;
            nextIndex[i] = j;
        }

        return repeatCount[n1] / n2;
    }
};