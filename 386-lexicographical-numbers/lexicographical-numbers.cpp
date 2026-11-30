class Solution {
public:
    void dfs(int x, int n, vector<int>& ans) {
        if (x > n)
            return;

        ans.push_back(x);

        for (int i = 0; i <= 9; i++) {
            int next = x * 10 + i;

            if (next > n)
                break;

            dfs(next, n, ans);
        }
    }

    vector<int> lexicalOrder(int n) {
        vector<int> ans;

        for (int i = 1; i <= 9; i++)
            dfs(i, n, ans);

        return ans;
    }
};