class Solution {
public:
    vector<int> ans;
    int prev = 0, cnt = 0, maxi = 0;
    bool first = true;

    void inorder(TreeNode* root) {
        if (!root) return;

        inorder(root->left);

        if (first || root->val != prev) {
            cnt = 1;
            prev = root->val;
            first = false;
        } else {
            cnt++;
        }

        if (cnt > maxi) {
            maxi = cnt;
            ans.clear();
            ans.push_back(root->val);
        } else if (cnt == maxi) {
            ans.push_back(root->val);
        }

        inorder(root->right);
    }

    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }
};