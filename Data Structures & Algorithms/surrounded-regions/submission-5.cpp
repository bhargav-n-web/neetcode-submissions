class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        queue<pair<int, int>> q;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if ((i == 0 || i == m - 1 || j == 0 || j == n - 1) && board[i][j] == 'O') {
                    board[i][j] = '#'; // Mark visited immediately
                    q.push({i, j});
                }
            }
        }
        
        int dir[] = {-1, 1, 0, 0};
        int dic[] = {0, 0, -1, 1};
        
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            
            for (int i = 0; i < 4; i++) {
                int row = r + dir[i], col = c + dic[i];
                if (row >= 0 && row < m && col >= 0 && col < n && board[row][col] == 'O') {
                    board[row][col] = '#'; // Mark visited before pushing
                    q.push({row, col});
                }
            }
        }
        
        // Single pass with corrected row bound (m)
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                else if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};
