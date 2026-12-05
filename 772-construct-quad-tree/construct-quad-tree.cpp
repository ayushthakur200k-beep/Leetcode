class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        return build(grid, 0, 0, grid.size());
    }

    Node* build(vector<vector<int>>& grid, int r, int c, int len) {
        bool same = true;
        int val = grid[r][c];

        for (int i = r; i < r + len; i++) {
            for (int j = c; j < c + len; j++) {
                if (grid[i][j] != val) {
                    same = false;
                    break;
                }
            }
            if (!same) break;
        }

        if (same)
            return new Node(val == 1, true);

        int half = len / 2;

        Node* root = new Node(true, false);

        root->topLeft = build(grid, r, c, half);
        root->topRight = build(grid, r, c + half, half);
        root->bottomLeft = build(grid, r + half, c, half);
        root->bottomRight = build(grid, r + half, c + half, half);

        return root;
    }
};