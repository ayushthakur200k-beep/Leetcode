class Solution {
public:
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        int m = board.size(), n = board[0].size();

        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        function<void(int, int)> dfs = [&](int x, int y) {
            if (x < 0 || x >= m || y < 0 || y >= n || board[x][y] != 'E')
                return;

            int mines = 0;

            for (int k = 0; k < 8; k++) {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && nx < m && ny >= 0 && ny < n && board[nx][ny] == 'M')
                    mines++;
            }

            if (mines > 0) {
                board[x][y] = '0' + mines;
                return;
            }

            board[x][y] = 'B';

            for (int k = 0; k < 8; k++)
                dfs(x + dx[k], y + dy[k]);
        };

        int x = click[0], y = click[1];

        if (board[x][y] == 'M')
            board[x][y] = 'X';
        else
            dfs(x, y);

        return board;
    }
};