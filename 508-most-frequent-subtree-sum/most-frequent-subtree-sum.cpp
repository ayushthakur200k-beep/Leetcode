
class Solution {
public:
    unordered_map<int, int> freq;
    int maxi = 0;
    vector<int> ans;

    int dfs(TreeNode* root) {
        if (!root) return 0;

        int sum = root->val + dfs(root->left) + dfs(root->right);

        freq[sum]++;
        maxi = max(maxi, freq[sum]);

        return sum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);

        for (auto &p : freq) {
            if (p.second == maxi) {
                ans.push_back(p.first);
            }
        }

        return ans;
    }
};
