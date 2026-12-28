class Solution {
    int cross(vector<int>& a, vector<int>& b, vector<int>& c) {
        return (b[0] - a[0]) * (c[1] - a[1]) -
               (b[1] - a[1]) * (c[0] - a[0]);
    }

public:
    vector<vector<int>> outerTrees(vector<vector<int>>& trees) {
        int n = trees.size();

        if (n <= 2) return trees;

        sort(trees.begin(), trees.end());

        bool collinear = true;

        for (int i = 2; i < n; i++) {
            if (cross(trees[0], trees[1], trees[i]) != 0) {
                collinear = false;
                break;
            }
        }

        if (collinear) return trees;

        vector<vector<int>> hull;

        for (auto& p : trees) {
            while (hull.size() >= 2 &&
                   cross(hull[hull.size() - 2], hull.back(), p) < 0) {
                hull.pop_back();
            }
            hull.push_back(p);
        }

        int lowerSize = hull.size();

        for (int i = n - 2; i >= 0; i--) {
            while (hull.size() > lowerSize &&
                   cross(hull[hull.size() - 2], hull.back(), trees[i]) < 0) {
                hull.pop_back();
            }
            hull.push_back(trees[i]);
        }

        hull.pop_back();

        sort(hull.begin(), hull.end());
        hull.erase(unique(hull.begin(), hull.end()), hull.end());

        return hull;
    }
};